// rea decompile_all
// name: FUN_00426cc0
// address: 0x426cc0
// body: available
// range: 0x426cc0-0x426cfd inclusive
// range: 0x426d00-0x426da4 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00426cc0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int local_58;
  undefined4 local_50 [4];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar5 = 0;
  if ((*(int *)(param_1 + 0x34) == 0) ||
     (iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0xc), iVar1 == 0)) {
    return 0;
  }
  local_58 = 0;
  if (0 < *(int *)(param_1 + 0x44)) {
    do {
      iVar2 = *(int *)(param_1 + 0x30);
      puVar3 = (undefined4 *)(iVar5 + iVar1);
      puVar6 = local_50;
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar6 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar6 = puVar6 + 1;
      }
      FUN_0041c3c0(local_50,local_50,iVar2 + iVar5);
      puVar3 = (undefined4 *)(*(int *)(param_1 + 0x34) + iVar5);
      puVar3[4] = local_50[1];
      puVar3[5] = uStack_3c;
      puVar3[6] = uStack_2c;
      puVar3[7] = uStack_1c;
      *puVar3 = local_50[0];
      puVar3[1] = local_40;
      puVar3[2] = local_30;
      puVar3[3] = local_20;
      puVar3[8] = local_50[2];
      puVar3[9] = uStack_38;
      puVar3[10] = uStack_28;
      puVar3[0xb] = uStack_18;
      puVar3[0xc] = local_50[3];
      puVar3[0xd] = uStack_34;
      puVar3[0xe] = uStack_24;
      puVar3[0xf] = uStack_14;
      local_58 = local_58 + 1;
      iVar5 = iVar5 + 0x40;
    } while (local_58 < *(int *)(param_1 + 0x44));
  }
  return 1;
}

