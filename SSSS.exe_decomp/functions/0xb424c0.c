// rea decompile_all
// name: FUN_00b424c0
// address: 0xb424c0
// body: available
// range: 0xb424c0-0xb428c8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b424c0(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int local_204;
  undefined4 *local_1fc;
  float local_150 [4];
  float local_140 [4];
  float local_130 [4];
  float local_120 [4];
  int local_110 [32];
  int local_90 [35];
  
  if (1 < param_2) {
    local_90[0] = param_1 + -4 + param_2 * 4;
    local_110[0] = param_1;
    local_204 = 0;
    do {
      puVar2 = (undefined4 *)local_110[local_204];
      puVar6 = (undefined4 *)local_90[local_204];
      local_1fc = (undefined4 *)local_110[local_204];
      puVar3 = (undefined4 *)local_90[local_204];
LAB_00b425f9:
      while (puVar4 = puVar3, puVar5 = puVar2, puVar3 = puVar4,
            local_140[param_3] < local_150[param_3]) {
        puVar2 = puVar5 + 1;
      }
      while (local_130[param_3] < local_120[param_3]) {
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
        if (puVar5 <= puVar6) goto LAB_00b425f9;
      }
      if (local_1fc < puVar6) {
        puVar2 = local_1fc;
        puVar3 = puVar6;
        if (puVar5 < puVar4) {
          if ((int)((int)puVar6 - (int)local_1fc & 0xfffffffcU) <
              (int)((int)puVar4 - (int)puVar5 & 0xfffffffcU)) {
            local_110[local_204] = (int)puVar5;
            local_90[local_204] = (int)puVar4;
            local_204 = local_204 + 1;
          }
          else {
            local_110[local_204] = (int)local_1fc;
            local_90[local_204] = (int)puVar6;
            local_204 = local_204 + 1;
            puVar2 = puVar5;
            puVar6 = puVar4;
            local_1fc = puVar5;
            puVar3 = puVar4;
          }
        }
        goto LAB_00b425f9;
      }
      puVar2 = puVar5;
      puVar6 = puVar4;
      local_1fc = puVar5;
      if (puVar5 < puVar4) goto LAB_00b425f9;
      local_204 = local_204 + -1;
    } while (-1 < local_204);
  }
  return;
}

