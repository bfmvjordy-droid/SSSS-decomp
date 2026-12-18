// rea decompile_all
// name: FUN_00a60930
// address: 0xa60930
// body: available
// range: 0xa60930-0xa609d8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a60930(undefined4 *param_1,int param_2,int param_3,int param_4,int *param_5,int param_6,
                 int *param_7)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *local_24;
  int local_20 [7];
  
  iVar5 = 0;
  local_20[0] = 0;
  local_20[1] = 0;
  local_20[2] = 0;
  local_20[3] = 0;
  if (0 < param_2) {
    local_24 = param_1;
    do {
      iVar4 = (*param_5 - param_3) / 0x70;
      local_20[iVar5] = iVar4 * 2;
      iVar3 = *param_7;
      puVar2 = (undefined4 *)(param_6 + iVar3 * 0xc);
      *puVar2 = *local_24;
      puVar1 = local_24 + 1;
      local_24 = local_24 + 3;
      puVar2[1] = *puVar1;
      *param_7 = iVar3 + 1;
      *param_5 = *param_5 + 0x70;
      iVar5 = iVar5 + 1;
      puVar2[2] = iVar4;
    } while (iVar5 < param_2);
  }
  *(int *)(param_4 + 0x60) = local_20[0];
  *(int *)(param_4 + 100) = local_20[1];
  *(int *)(param_4 + 0x68) = local_20[2];
  *(int *)(param_4 + 0x6c) = local_20[3];
  return;
}

