// rea decompile_all
// name: FUN_00cee920
// address: 0xcee920
// body: available
// range: 0xcee920-0xceec6d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00cee920(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  int local_1f4;
  undefined2 *local_1ec;
  float local_1d0 [4];
  float local_1c0 [4];
  float local_1b0 [4];
  float local_1a0 [36];
  int local_110 [32];
  int local_90 [35];
  
  if (1 < param_2) {
    local_90[0] = param_1 + -2 + param_2 * 2;
    local_110[0] = param_1;
    local_1f4 = 0;
    do {
      puVar2 = (undefined2 *)local_110[local_1f4];
      puVar6 = (undefined2 *)local_90[local_1f4];
      local_1ec = (undefined2 *)local_110[local_1f4];
      puVar3 = (undefined2 *)local_90[local_1f4];
LAB_00ceea2f:
      while (puVar4 = puVar3, puVar5 = puVar2, puVar3 = puVar4,
            local_1b0[param_3] < local_1d0[param_3]) {
        puVar2 = puVar5 + 1;
      }
      while (local_1c0[param_3] < local_1a0[param_3]) {
        puVar6 = puVar6 + -1;
      }
      if (puVar5 <= puVar6) {
        if (puVar6 != puVar5) {
          uVar1 = *puVar6;
          *puVar6 = *puVar5;
          *puVar5 = uVar1;
        }
        puVar6 = puVar6 + -1;
        puVar5 = puVar5 + 1;
        puVar2 = puVar5;
        if (puVar5 <= puVar6) goto LAB_00ceea2f;
      }
      if (local_1ec < puVar6) {
        puVar2 = local_1ec;
        puVar3 = puVar6;
        if (puVar5 < puVar4) {
          if ((int)((int)puVar6 - (int)local_1ec & 0xfffffffeU) <
              (int)((int)puVar4 - (int)puVar5 & 0xfffffffeU)) {
            local_110[local_1f4] = (int)puVar5;
            local_90[local_1f4] = (int)puVar4;
            local_1f4 = local_1f4 + 1;
          }
          else {
            local_110[local_1f4] = (int)local_1ec;
            local_90[local_1f4] = (int)puVar6;
            local_1f4 = local_1f4 + 1;
            puVar2 = puVar5;
            puVar6 = puVar4;
            local_1ec = puVar5;
            puVar3 = puVar4;
          }
        }
        goto LAB_00ceea2f;
      }
      puVar2 = puVar5;
      puVar6 = puVar4;
      local_1ec = puVar5;
      if (puVar5 < puVar4) goto LAB_00ceea2f;
      local_1f4 = local_1f4 + -1;
    } while (-1 < local_1f4);
  }
  return;
}

