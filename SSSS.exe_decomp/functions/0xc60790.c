// rea decompile_all
// name: FUN_00c60790
// address: 0xc60790
// body: available
// range: 0xc60790-0xc60839 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c60790(int *param_1,int *param_2,int param_3)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  
  param_3 = param_1[1] - param_3;
  if (param_3 < param_1[1]) {
    iVar8 = param_3 * 0xc;
    do {
      iVar3 = *(int *)(*(int *)(*param_1 + iVar8) + 0x30);
      cVar2 = *(char *)(*(int *)(iVar3 + 4) + 0xe8);
      if ((((cVar2 == '\x05') || (cVar2 == '\x04')) ||
          (cVar2 = *(char *)(*(int *)(iVar3 + 8) + 0xe8), cVar2 == '\x05')) || (cVar2 == '\x04')) {
        iVar3 = *param_2;
        *param_2 = iVar3 + 1;
        iVar4 = *param_1;
        uVar5 = *(undefined4 *)(iVar4 + iVar3 * 0xc);
        uVar6 = *(undefined4 *)(iVar4 + 4 + iVar3 * 0xc);
        uVar7 = *(undefined4 *)(iVar4 + 8 + iVar3 * 0xc);
        puVar1 = (undefined4 *)(iVar4 + iVar3 * 0xc);
        *puVar1 = *(undefined4 *)(iVar8 + iVar4);
        puVar1[1] = *(undefined4 *)(iVar8 + 4 + iVar4);
        puVar1[2] = *(undefined4 *)(iVar8 + 8 + iVar4);
        *(undefined4 *)(iVar8 + iVar4) = uVar5;
        *(undefined4 *)(iVar8 + 4 + iVar4) = uVar6;
        *(undefined4 *)(iVar8 + 8 + iVar4) = uVar7;
      }
      param_3 = param_3 + 1;
      iVar8 = iVar8 + 0xc;
    } while (param_3 < param_1[1]);
  }
  return;
}

