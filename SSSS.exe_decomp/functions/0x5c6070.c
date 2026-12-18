// rea decompile_all
// name: FUN_005c6070
// address: 0x5c6070
// body: available
// range: 0x5c6070-0x5c6150 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_005c6070(undefined4 *param_1,undefined4 *param_2,code *param_3)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_38 [9];
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  if ((param_1 != param_2) && (puVar3 = param_1 + 9, puVar3 != param_2)) {
    local_14 = puVar3;
    local_10 = (undefined4 *)FUN_005c3770(local_38);
    local_8 = param_1;
    do {
      local_c = puVar3;
      puVar2 = (undefined4 *)FUN_005c3770(puVar3);
      puVar5 = local_38;
      for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar5 = puVar5 + 1;
      }
      cVar1 = (*param_3)(local_38,param_1);
      puVar2 = local_8;
      if (cVar1 == '\0') {
        cVar1 = (*param_3)(local_38,local_8);
        puVar3 = local_14;
        while (cVar1 != '\0') {
          local_14 = puVar3;
          puVar3 = (undefined4 *)FUN_005c3770(puVar2);
          for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
            *local_c = *puVar3;
            puVar3 = puVar3 + 1;
            local_c = local_c + 1;
          }
          local_c = puVar2;
          cVar1 = (*param_3)(local_38,puVar2 + -9);
          puVar3 = local_14;
          puVar2 = puVar2 + -9;
        }
      }
      else {
        FUN_005c5120(param_1,puVar3,local_8 + 0x12);
        local_c = param_1;
      }
      local_8 = local_8 + 9;
      puVar3 = puVar3 + 9;
      puVar2 = local_10;
      for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
        *local_c = *puVar2;
        puVar2 = puVar2 + 1;
        local_c = local_c + 1;
      }
      local_14 = puVar3;
    } while (puVar3 != param_2);
  }
  return;
}

