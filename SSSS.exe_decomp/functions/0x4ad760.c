// rea decompile_all
// name: FUN_004ad760
// address: 0x4ad760
// body: available
// range: 0x4ad760-0x4ad838 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004ad760(undefined4 *param_1,undefined4 *param_2,uint param_3,undefined4 *param_4,
                 uint param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint local_c;
  uint local_8;
  
  iVar2 = 0;
  local_8 = 0;
  local_c = 0;
  uVar6 = 0;
  if (param_3 != 0) {
    puVar1 = param_1;
    puVar3 = param_4;
    puVar4 = param_2;
    do {
      if (param_5 <= local_c) {
        uVar6 = local_c;
        if (local_8 < param_3) {
          iVar5 = param_3 - local_8;
          puVar1 = param_1 + iVar2 * 2;
          param_2 = param_2 + local_8 * 2;
          iVar2 = iVar2 + iVar5;
          do {
            *puVar1 = *param_2;
            puVar1[1] = param_2[1];
            param_2 = param_2 + 2;
            puVar1 = puVar1 + 2;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
        }
        break;
      }
      iVar2 = iVar2 + 1;
      if ((uint)puVar3[1] < (uint)puVar4[1]) {
        *puVar1 = *puVar3;
        local_c = local_c + 1;
        puVar1[1] = puVar3[1];
        puVar3 = puVar3 + 2;
      }
      else {
        local_8 = local_8 + 1;
        *puVar1 = *puVar4;
        puVar1[1] = puVar4[1];
        puVar4 = puVar4 + 2;
      }
      puVar1 = puVar1 + 2;
      uVar6 = local_c;
    } while (local_8 < param_3);
  }
  if (uVar6 < param_5) {
    param_4 = param_4 + uVar6 * 2;
    param_1 = param_1 + iVar2 * 2;
    iVar2 = param_5 - uVar6;
    do {
      *param_1 = *param_4;
      param_1[1] = param_4[1];
      param_4 = param_4 + 2;
      param_1 = param_1 + 2;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

