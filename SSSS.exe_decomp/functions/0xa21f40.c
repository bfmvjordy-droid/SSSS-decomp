// rea decompile_all
// name: FUN_00a21f40
// address: 0xa21f40
// body: available
// range: 0xa21f40-0xa21f79 inclusive
// range: 0xa21f80-0xa21f98 inclusive
// range: 0xa21fa0-0xa220d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a21f40(int param_1,int param_2,code *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int local_13c;
  undefined4 *local_138;
  undefined4 *local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 uStack_114;
  int local_110 [32];
  int local_90 [35];
  
  if (1 < param_2) {
    local_90[0] = param_1 + -0x10 + param_2 * 0x10;
    local_110[0] = param_1;
    local_13c = 0;
    do {
      local_138 = (undefined4 *)local_90[local_13c];
      local_134 = (undefined4 *)local_110[local_13c];
LAB_00a21fa0:
      iVar4 = (int)local_138 - (int)local_134 >> 5;
      local_130 = local_134[iVar4 * 4];
      local_12c = local_134[iVar4 * 4 + 1];
      local_128 = local_134[iVar4 * 4 + 2];
      local_124 = local_134[iVar4 * 4 + 3];
      puVar5 = local_134;
      puVar6 = local_138;
      do {
        iVar4 = (*param_3)(puVar5,&local_130);
        while (iVar4 != 0) {
          puVar5 = puVar5 + 4;
          iVar4 = (*param_3)(puVar5,&local_130);
        }
        iVar4 = (*param_3)(&local_130,puVar6);
        while (iVar4 != 0) {
          puVar6 = puVar6 + -4;
          iVar4 = (*param_3)(&local_130,puVar6);
        }
        if (puVar6 < puVar5) break;
        if (puVar6 != puVar5) {
          uStack_114 = puVar6[3];
          uVar1 = puVar6[1];
          uVar2 = *puVar6;
          uVar3 = puVar6[2];
          *puVar6 = *puVar5;
          puVar6[1] = puVar5[1];
          puVar6[2] = puVar5[2];
          puVar6[3] = puVar5[3];
          *puVar5 = uVar2;
          puVar5[1] = uVar1;
          puVar5[2] = uVar3;
          puVar5[3] = uStack_114;
        }
        puVar6 = puVar6 + -4;
        puVar5 = puVar5 + 4;
      } while (puVar5 <= puVar6);
      if (local_134 < puVar6) {
        if (puVar5 < local_138) {
          if ((int)((int)puVar6 - (int)local_134 & 0xfffffff0U) <
              (int)((int)local_138 - (int)puVar5 & 0xfffffff0U)) {
            local_110[local_13c] = (int)puVar5;
            local_90[local_13c] = (int)local_138;
            local_13c = local_13c + 1;
            goto LAB_00a22096;
          }
          local_110[local_13c] = (int)local_134;
          local_90[local_13c] = (int)puVar6;
          local_13c = local_13c + 1;
          local_134 = puVar5;
        }
        else {
LAB_00a22096:
          local_138 = puVar6;
        }
        goto LAB_00a21fa0;
      }
      if (puVar5 < local_138) {
        local_134 = puVar5;
        goto LAB_00a21fa0;
      }
      local_13c = local_13c + -1;
    } while (-1 < local_13c);
  }
  return;
}

