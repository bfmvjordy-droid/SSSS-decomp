// rea decompile_all
// name: FUN_008a2e90
// address: 0x8a2e90
// body: available
// range: 0x8a2e90-0x8a2ebc inclusive
// range: 0x8a2ec0-0x8a2f1f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_008a2e90(int param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  byte *local_8;
  
  uVar4 = *(uint *)(param_1 + 0x10);
  if ((int)uVar4 < 0) {
    return 0;
  }
  uVar5 = 0xffffffff;
  if (uVar4 != 0xffffffff) {
    uVar5 = uVar4;
  }
  uVar4 = 0;
  if (uVar5 != 0) {
    do {
      iVar2 = FUN_008a2770(param_1,uVar4,&local_8);
      if (iVar2 == 0) {
        pbVar3 = param_2;
        do {
          bVar1 = *pbVar3;
          bVar6 = bVar1 < *local_8;
          if (bVar1 != *local_8) {
LAB_008a2f00:
            iVar2 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
            goto LAB_008a2f05;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar3[1];
          bVar6 = bVar1 < local_8[1];
          if (bVar1 != local_8[1]) goto LAB_008a2f00;
          pbVar3 = pbVar3 + 2;
          local_8 = local_8 + 2;
        } while (bVar1 != 0);
        iVar2 = 0;
LAB_008a2f05:
        if (iVar2 == 0) {
          return uVar4;
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar5);
  }
  return 0;
}

