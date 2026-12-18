// rea decompile_all
// name: FUN_00c73a70
// address: 0xc73a70
// body: available
// range: 0xc73a70-0xc73ba0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c73a70(int param_1,int param_2,int param_3,code *param_4)

{
  char cVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined1 local_5a;
  undefined1 uStack_59;
  int local_58;
  int local_54;
  undefined4 local_50 [8];
  undefined4 auStack_30 [11];
  
  do {
    local_54 = param_3;
    local_58 = param_2;
    puVar7 = (undefined4 *)((param_2 + param_3 >> 1) * 0x20 + param_1);
    puVar5 = local_50;
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar5 = puVar5 + 1;
    }
    do {
      iVar4 = local_58 * 0x20 + param_1;
      pcVar2 = (char *)(*param_4)(&local_5a,iVar4,local_50);
      cVar1 = *pcVar2;
      iVar6 = local_54;
      while (local_54 = iVar6, cVar1 != '\0') {
        local_58 = local_58 + 1;
        iVar4 = iVar4 + 0x20;
        pcVar2 = (char *)(*param_4)(&local_5a,iVar4,local_50);
        iVar6 = local_54;
        cVar1 = *pcVar2;
      }
      iVar4 = iVar6 * 0x20 + param_1;
      pcVar2 = (char *)(*param_4)(&uStack_59,local_50,iVar4);
      if (*pcVar2 != '\0') {
        do {
          iVar4 = iVar4 + -0x20;
          iVar6 = iVar6 + -1;
          pcVar2 = (char *)(*param_4)(&uStack_59,local_50,iVar4);
        } while (*pcVar2 != '\0');
        local_54 = iVar6;
      }
      if (iVar6 < local_58) break;
      if (iVar6 != local_58) {
        puVar3 = (undefined4 *)(iVar6 * 0x20 + param_1);
        puVar5 = (undefined4 *)(local_58 * 0x20 + param_1);
        puVar7 = puVar3;
        puVar8 = auStack_30;
        for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        }
        puVar7 = puVar5;
        for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar3 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar3 = puVar3 + 1;
        }
        puVar7 = auStack_30;
        for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar5 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar5 = puVar5 + 1;
        }
        iVar6 = local_54;
      }
      iVar6 = iVar6 + -1;
      local_58 = local_58 + 1;
      local_54 = iVar6;
    } while (local_58 <= iVar6);
    iVar4 = local_58;
    if (param_2 < iVar6) {
      FUN_00c73a70(param_1,param_2,iVar6,param_4);
    }
    if (param_3 <= iVar4) {
      return;
    }
    param_2 = iVar4;
  } while( true );
}

