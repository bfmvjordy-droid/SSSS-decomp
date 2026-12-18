// rea decompile_all
// name: FUN_005c4930
// address: 0x5c4930
// body: available
// range: 0x5c4930-0x5c49d9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005c4930(int param_1,int param_2,int param_3,undefined4 param_4,code *param_5)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  
  iVar4 = param_2 * 2 + 2;
  iVar6 = param_2;
  iVar5 = param_2;
  if (iVar4 < param_3) {
    do {
      iVar5 = param_1 + iVar4 * 0x24;
      cVar1 = (*param_5)(iVar5,iVar5 + -0x24);
      iVar5 = iVar4;
      if (cVar1 != '\0') {
        iVar5 = iVar4 + -1;
      }
      puVar2 = (undefined4 *)FUN_005c3770(param_1 + iVar5 * 0x24);
      puVar7 = (undefined4 *)(param_1 + iVar6 * 0x24);
      for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar7 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar7 = puVar7 + 1;
      }
      iVar4 = iVar5 * 2 + 2;
      iVar6 = iVar5;
    } while (iVar4 < param_3);
  }
  if (iVar4 == param_3) {
    puVar2 = (undefined4 *)FUN_005c3770(param_1 + -0x24 + param_3 * 0x24);
    puVar7 = (undefined4 *)(param_1 + iVar5 * 0x24);
    for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar7 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar7 = puVar7 + 1;
    }
    iVar5 = param_3 + -1;
  }
  uVar3 = FUN_005c3770(param_4,param_5);
  FUN_005c3780(param_1,iVar5,param_2,uVar3);
  return;
}

