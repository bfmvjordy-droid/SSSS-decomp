// rea decompile_all
// name: FUN_009419b0
// address: 0x9419b0
// body: available
// range: 0x9419b0-0x941a79 inclusive
// range: 0x941a80-0x941b3d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_009419b0(int param_1,int param_2,uint param_3,int *param_4,uint param_5,uint *param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int *piVar6;
  undefined4 uVar7;
  int local_58 [8];
  uint local_38 [8];
  void *local_18;
  uint local_14;
  undefined4 local_10;
  uint local_c;
  undefined4 *local_8;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0xc) != 0)) {
    if (*(uint *)(param_1 + 0x10) < param_3) {
      FUN_0093b760(param_2,"E05063028M:Requested audio channel number is too many.",param_3);
      return 0;
    }
    if ((*(int *)(param_2 + 8) != 1) &&
       ((iVar1 = FUN_0093c520(param_2), iVar1 == 5 || (iVar1 == 4)))) {
      local_c = FUN_00940bd0(param_3);
      uVar2 = local_c;
      if (param_5 < local_c) {
        local_c = param_5;
        uVar2 = param_5;
      }
      if (uVar2 != 0) {
        local_38[0] = 0;
        local_38[1] = 0;
        local_38[2] = 0;
        local_38[3] = 0;
        local_38[4] = 0;
        local_38[5] = 0;
        local_38[6] = 0;
        local_38[7] = 0;
        local_c = uVar2;
        if (param_3 != 0) {
          puVar5 = local_38;
          for (uVar4 = param_3 & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
            *puVar5 = uVar2;
            puVar5 = puVar5 + 1;
          }
          piVar6 = local_58;
          for (uVar4 = param_3 & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
            *piVar6 = *param_4;
            param_4 = param_4 + 1;
            piVar6 = piVar6 + 1;
          }
        }
        while (local_38[0] != 0) {
          uVar4 = 0;
          if (param_3 != 0) {
            local_8 = (undefined4 *)(param_1 + 0x20);
            do {
              uVar7 = *local_8;
              uVar2 = local_38[uVar4];
              local_10 = uVar7;
              FUN_00e70437(uVar7,1,*(int *)(param_2 + 0x115c) * uVar2,&local_18);
              if (local_14 != 0) {
                uVar3 = local_14 / *(uint *)(param_2 + 0x115c);
                memcpy((void *)local_58[uVar4],local_18,*(uint *)(param_2 + 0x115c) * uVar3);
                uVar7 = local_10;
                local_58[uVar4] = local_58[uVar4] + uVar3 * 4;
                local_38[uVar4] = uVar2 - uVar3;
              }
              FUN_00e70468(uVar7,0,&local_18);
              local_8 = local_8 + 1;
              uVar4 = uVar4 + 1;
              uVar2 = local_c;
            } while (uVar4 < param_3);
          }
        }
        *param_6 = param_3;
        param_6[1] = uVar2;
        param_6[2] = *(uint *)(param_2 + 0xe18);
        return uVar2;
      }
    }
  }
  return 0;
}

