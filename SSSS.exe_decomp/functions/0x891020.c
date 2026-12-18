// rea decompile_all
// name: FUN_00891020
// address: 0x891020
// body: available
// range: 0x891020-0x8910bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00891020(short *param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  short *psVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  int iVar10;
  uint local_8;
  
  psVar4 = param_1;
  uVar5 = 0;
  if (param_1 != (short *)0x0) {
    param_1 = (short *)0x0;
    local_8 = 0;
    if (0 < *psVar4) {
      do {
        iVar10 = (int)*(short *)(*(int *)(psVar4 + 6) + uVar5 * 2);
        puVar6 = (undefined4 *)(*(int *)(psVar4 + 2) + (int)param_1 * 8);
        puVar8 = (undefined4 *)(*(int *)(psVar4 + 2) + iVar10 * 8);
        if (puVar6 < puVar8) {
          do {
            uVar2 = *puVar6;
            uVar3 = puVar6[1];
            *puVar6 = *puVar8;
            puVar6[1] = puVar8[1];
            *puVar8 = uVar2;
            puVar8[1] = uVar3;
            puVar6 = puVar6 + 2;
            puVar8 = puVar8 + -2;
          } while (puVar6 < puVar8);
        }
        puVar7 = (undefined1 *)(*(int *)(psVar4 + 4) + (int)param_1);
        puVar9 = (undefined1 *)(*(int *)(psVar4 + 4) + iVar10);
        if (puVar7 < puVar9) {
          do {
            uVar1 = *puVar7;
            *puVar7 = *puVar9;
            *puVar9 = uVar1;
            puVar7 = puVar7 + 1;
            puVar9 = puVar9 + -1;
          } while (puVar7 < puVar9);
        }
        local_8 = local_8 + 1;
        uVar5 = local_8 & 0xffff;
        param_1 = (short *)(iVar10 + 1);
      } while ((int)uVar5 < (int)*psVar4);
    }
    *(uint *)(psVar4 + 8) = *(uint *)(psVar4 + 8) ^ 4;
  }
  return;
}

