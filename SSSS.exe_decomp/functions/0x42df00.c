// rea decompile_all
// name: FUN_0042df00
// address: 0x42df00
// body: available
// range: 0x42df00-0x42dfc9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_0042df00(int param_1,undefined4 param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint local_c;
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 8);
  local_c = 0;
  if (uVar1 != 0) {
    do {
      piVar2 = *(int **)(*(int *)(param_1 + 0xc) + local_c * 4);
      if (piVar2 != (int *)0x0) {
        if ((*piVar2 != 0) && (*(int *)(*piVar2 + 0x34) != 0)) {
          iVar5 = FUN_0049afb0();
          piVar2[2] = iVar5;
        }
        uVar3 = piVar2[1];
        local_8 = 0;
        if (uVar3 != 0) {
          do {
            iVar5 = *(int *)(piVar2[3] + local_8 * 4);
            if (iVar5 != 0) {
              uVar4 = *(uint *)(iVar5 + 8);
              uVar7 = 0;
              if (uVar4 != 0) {
                do {
                  iVar6 = *(int *)(*(int *)(iVar5 + 0xc) + uVar7 * 4);
                  if ((iVar6 != 0) && (iVar6 = FUN_0042be50(param_2,iVar6), iVar6 == 0)) {
                    return 0;
                  }
                  uVar7 = uVar7 + 1;
                } while (uVar7 < uVar4);
              }
            }
            local_8 = local_8 + 1;
          } while (local_8 < uVar3);
        }
      }
      local_c = local_c + 1;
    } while (local_c < uVar1);
  }
  return 1;
}

