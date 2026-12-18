// rea decompile_all
// name: FUN_00892ef0
// address: 0x892ef0
// body: available
// range: 0x892ef0-0x893099 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


byte FUN_00892ef0(short *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_38;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (param_1 == (short *)0x0) {
    return 6;
  }
  param_2 = param_2 / 2;
  if (param_2 != 0) {
    iVar3 = FUN_00891160(param_1);
    if (iVar3 == 2) {
      return -(*param_1 != 0) & 6;
    }
    local_1c = (-(uint)(iVar3 != 0) & 0xb40000) - 0x5a0000;
    iVar3 = *(int *)(param_1 + 2);
    local_8 = 0;
    local_18 = 0;
    local_14 = iVar3;
    if (0 < *param_1) {
      do {
        local_c = (int)*(short *)(*(int *)(param_1 + 6) + local_18 * 2);
        iVar1 = *(int *)(iVar3 + local_8 * 8);
        iVar2 = *(int *)(iVar3 + 4 + local_8 * 8);
        local_2c = *(int *)(iVar3 + local_c * 8);
        local_20 = *(int *)(iVar3 + 4 + local_8 * 8);
        iVar7 = *(int *)(iVar3 + local_8 * 8);
        local_38 = *(int *)(iVar3 + 4 + local_c * 8);
        if (local_8 <= local_c) {
          do {
            iVar5 = local_20;
            if (local_8 < local_c) {
              local_20 = *(int *)(iVar3 + 0xc + local_8 * 8);
              local_24 = *(int *)(iVar3 + 8 + local_8 * 8);
            }
            else {
              local_20 = iVar2;
              local_24 = iVar1;
            }
            local_28 = iVar5 - local_38;
            local_2c = iVar7 - local_2c;
            iVar3 = local_20 - iVar5;
            iVar6 = local_24 - iVar7;
            local_10 = FUN_00891d30(local_2c,local_28);
            uVar4 = FUN_00891d30(iVar6,iVar3);
            iVar3 = FUN_00891f50(local_10,uVar4);
            iVar6 = FUN_00891c90(iVar3 / 2);
            if (iVar6 + 0x3fffU < 0x7fff) {
              local_2c = 0;
              local_28 = 0;
            }
            else {
              uVar4 = FUN_0088f190(param_2,iVar6,(iVar3 / 2 - local_1c) + local_10);
              FUN_00891f20(&local_2c,uVar4);
            }
            *(int *)(*(int *)(param_1 + 2) + local_8 * 8) = local_2c + iVar7 + param_2;
            *(int *)(*(int *)(param_1 + 2) + 4 + local_8 * 8) = local_28 + iVar5 + param_2;
            local_8 = local_8 + 1;
            iVar3 = local_14;
            local_2c = iVar7;
            iVar7 = local_24;
            local_38 = iVar5;
          } while (local_8 <= local_c);
        }
        local_18 = local_18 + 1;
        local_8 = local_c + 1;
      } while (local_18 < *param_1);
    }
  }
  return 0;
}

