// rea decompile_all
// name: FUN_00b526f0
// address: 0xb526f0
// body: available
// range: 0xb526f0-0xb527a9 inclusive
// range: 0xb527b0-0xb527dc inclusive
// range: 0xb527e0-0xb52850 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b526f0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int local_10;
  int local_c;
  int local_8;
  
  local_c = 0;
  if (0 < param_1[1]) {
    local_8 = 1;
    do {
      if (local_8 < param_1[1]) {
        iVar5 = *param_1;
        piVar3 = (int *)(iVar5 + local_8 * 8);
        local_10 = local_8;
        do {
          iVar6 = *piVar3;
          if (iVar6 == 0) {
LAB_00b5277e:
            piVar1 = (int *)(iVar5 + 4 + local_c * 8);
            *(int *)(*(int *)(iVar5 + local_c * 8) + 0x14 + *piVar1 * 4) = iVar6 + piVar3[1];
            if (*piVar3 != 0) {
              *(int *)(*piVar3 + 0x14 + piVar3[1] * 4) = *(int *)(iVar5 + local_c * 8) + *piVar1;
            }
            param_1[1] = param_1[1] + -1;
            if (param_1[1] != local_10) {
              puVar4 = (undefined4 *)(*param_1 + local_10 * 8);
              iVar5 = (*param_1 + param_1[1] * 8) - (int)puVar4;
              iVar6 = 2;
              do {
                *puVar4 = *(undefined4 *)(iVar5 + (int)puVar4);
                puVar4 = puVar4 + 1;
                iVar6 = iVar6 + -1;
              } while (iVar6 != 0);
            }
            param_1[1] = param_1[1] + -1;
            if (param_1[1] != local_c) {
              puVar4 = (undefined4 *)(*param_1 + local_c * 8);
              iVar5 = (*param_1 + param_1[1] * 8) - (int)puVar4;
              iVar6 = 2;
              do {
                *puVar4 = *(undefined4 *)(iVar5 + (int)puVar4);
                puVar4 = puVar4 + 1;
                iVar6 = iVar6 + -1;
              } while (iVar6 != 0);
            }
            local_c = local_c + -1;
            local_8 = local_8 + -1;
            break;
          }
          iVar2 = *(int *)(iVar5 + 4 + local_c * 8);
          if ((*(int *)(*(int *)(iVar5 + local_c * 8) + 8 + iVar2 * 4) ==
               *(int *)(iVar6 + 8 + (9 >> ((char)piVar3[1] * '\x02' & 0x1fU) & 3U) * 4)) &&
             (*(int *)(*(int *)(iVar5 + local_c * 8) + 8 +
                      (9 >> ((char)iVar2 * '\x02' & 0x1fU) & 3U) * 4) ==
              *(int *)(iVar6 + 8 + piVar3[1] * 4))) goto LAB_00b5277e;
          local_10 = local_10 + 1;
          piVar3 = piVar3 + 2;
        } while (local_10 < param_1[1]);
      }
      local_c = local_c + 1;
      local_8 = local_8 + 1;
    } while (local_c < param_1[1]);
  }
  return;
}

