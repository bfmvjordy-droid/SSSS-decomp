// rea decompile_all
// name: FUN_00941880
// address: 0x941880
// body: available
// range: 0x941880-0x9419aa inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_00941880(int param_1,int param_2,uint param_3,int *param_4,undefined4 param_5,uint *param_6
                 )

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int *piVar5;
  undefined4 uVar6;
  int local_58 [8];
  uint local_38 [8];
  void *local_18;
  uint local_14;
  uint local_10;
  undefined4 local_c;
  undefined4 *local_8;
  
  if (param_3 == 0) {
    return 0;
  }
  uVar1 = FUN_00940e60(param_5);
  local_10 = uVar1;
  if (uVar1 == 0) {
    return 0;
  }
  if (param_3 != 0) {
    puVar4 = local_38;
    for (uVar3 = param_3 & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar4 = uVar1;
      puVar4 = puVar4 + 1;
    }
    piVar5 = local_58;
    for (uVar3 = param_3 & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
      *piVar5 = *param_4;
      param_4 = param_4 + 1;
      piVar5 = piVar5 + 1;
    }
  }
  while (local_38[0] != 0) {
    uVar3 = 0;
    if (param_3 != 0) {
      local_8 = (undefined4 *)(param_1 + 0x20);
      do {
        uVar6 = *local_8;
        uVar1 = local_38[uVar3];
        local_c = uVar6;
        FUN_00e70437(uVar6,1,*(int *)(param_2 + 0x115c) * uVar1,&local_18);
        if (local_14 != 0) {
          uVar2 = local_14 / *(uint *)(param_2 + 0x115c);
          memcpy((void *)local_58[uVar3],local_18,*(uint *)(param_2 + 0x115c) * uVar2);
          uVar6 = local_c;
          local_58[uVar3] = local_58[uVar3] + uVar2 * 2;
          local_38[uVar3] = uVar1 - uVar2;
        }
        FUN_00e70468(uVar6,0,&local_18);
        local_8 = local_8 + 1;
        uVar3 = uVar3 + 1;
        uVar1 = local_10;
      } while (uVar3 < param_3);
    }
  }
  *param_6 = param_3;
  param_6[1] = uVar1;
  param_6[2] = *(uint *)(param_2 + 0xe18);
  return uVar1;
}

