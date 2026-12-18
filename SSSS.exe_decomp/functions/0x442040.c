// rea decompile_all
// name: FUN_00442040
// address: 0x442040
// body: available
// range: 0x442040-0x4420d8 inclusive
// range: 0x4420e0-0x442198 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00442040(int param_1,uint param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 uint param_6)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 local_90 [17];
  uint local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  uint local_34;
  int local_30;
  int local_28;
  uint local_24;
  undefined4 *local_1c;
  int local_18;
  int local_14;
  
  param_4 = param_4 - param_2;
  local_18 = param_4;
  local_14 = param_6 - param_2;
  iVar3 = local_14;
  while (param_4 != 0) {
    local_14 = param_4;
    param_4 = iVar3 % param_4;
    iVar3 = local_14;
  }
  local_14 = iVar3;
  if (iVar3 < (int)(param_6 - param_2)) {
    while (0 < local_14) {
      local_4c = local_14 + param_2;
      uVar4 = local_18 + local_4c;
      local_24 = local_4c;
      iVar3 = param_1;
      if (uVar4 == param_6) {
        local_30 = param_1;
        uVar4 = param_2;
      }
      else {
        local_38 = param_1;
        local_34 = uVar4;
        local_30 = param_1;
      }
      while( true ) {
        uVar1 = uVar4;
        if (*(uint *)(local_30 + 8) <= uVar4) {
          uVar1 = uVar4 - *(uint *)(local_30 + 8);
        }
        if (*(uint *)(iVar3 + 8) <= local_24) {
          local_24 = local_24 - *(uint *)(iVar3 + 8);
        }
        local_1c = *(undefined4 **)(*(int *)(iVar3 + 4) + local_24 * 4);
        puVar7 = *(undefined4 **)(*(int *)(local_30 + 4) + uVar1 * 4);
        puVar5 = local_1c;
        puVar6 = local_90;
        for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        puVar5 = puVar7;
        for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
          *local_1c = *puVar5;
          puVar5 = puVar5 + 1;
          local_1c = local_1c + 1;
        }
        puVar5 = local_90;
        for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar7 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar7 = puVar7 + 1;
        }
        local_28 = local_30;
        local_24 = uVar4;
        if (local_18 < (int)(param_6 - uVar4)) {
          local_1c = (undefined4 *)uVar4;
          local_40 = local_30;
          local_3c = uVar4 + local_18;
          piVar2 = &local_40;
        }
        else {
          local_1c = (undefined4 *)param_2;
          local_48 = param_1;
          local_44 = (param_2 - (param_6 - uVar4)) + local_18;
          piVar2 = &local_48;
        }
        local_30 = *piVar2;
        uVar4 = piVar2[1];
        if (uVar4 == local_4c) break;
        iVar3 = local_28;
      }
      local_14 = local_14 + -1;
    }
  }
  return;
}

