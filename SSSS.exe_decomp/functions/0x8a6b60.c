// rea decompile_all
// name: FUN_008a6b60
// address: 0x8a6b60
// body: available
// range: 0x8a6b60-0x8a6c2c inclusive
// range: 0x8a6c30-0x8a6cbf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_008a6b60(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint local_24;
  uint local_1c;
  int local_18;
  int local_14;
  int *local_c;
  
  local_24 = 0;
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  do {
    bVar4 = false;
    if (3 < *(uint *)(*(int *)(param_1 + 0xc) + 4 + local_24 * 8)) {
      piVar8 = *(int **)(*(int *)(param_1 + 0xc) + local_24 * 8);
      piVar5 = piVar8;
      do {
        piVar5 = (int *)piVar5[1];
        if (piVar5 == piVar8) goto LAB_008a6cac;
        iVar9 = piVar5[9];
        iVar10 = piVar8[9];
        iVar1 = piVar5[10];
        iVar2 = piVar8[10];
      } while ((iVar9 - iVar10 == 0) && (iVar1 - iVar2 == 0));
      piVar3 = piVar8;
      while( true ) {
        piVar7 = piVar3;
        piVar3 = (int *)*piVar7;
        if (piVar3 == piVar8) break;
        local_14 = piVar7[9] - piVar3[9];
        local_18 = piVar7[10] - piVar3[10];
        if ((local_14 != 0) || (local_18 != 0)) {
          local_1c = FUN_0088f530(iVar9 - iVar10,iVar1 - iVar2,local_14,local_18);
          if (local_1c != 0) {
            local_c = piVar7;
            goto LAB_008a6c30;
          }
        }
      }
    }
LAB_008a6cac:
    local_24 = local_24 + 1;
    if (*(uint *)(param_1 + 4) <= local_24) {
      return;
    }
  } while( true );
LAB_008a6c30:
  piVar8 = piVar5;
  piVar5 = (int *)piVar8[1];
  if (piVar5 == piVar7) {
    bVar4 = true;
  }
  iVar9 = piVar5[9] - piVar8[9];
  iVar10 = piVar5[10] - piVar8[10];
  if (iVar9 == 0) goto code_r0x008a6c53;
  goto LAB_008a6c57;
code_r0x008a6c53:
  if (iVar10 != 0) {
LAB_008a6c57:
    uVar6 = FUN_0088f530(local_14,local_18,iVar9,iVar10);
    if (uVar6 == 0) {
      goto LAB_008a6c30;
    }
    if ((int)(uVar6 ^ local_1c) < 0) {
      do {
        local_c[3] = local_c[3] | 4;
        local_c = (int *)local_c[1];
      } while (local_c != piVar8);
      local_c[3] = local_c[3] | 4;
    }
    if (!bVar4) {
      local_1c = uVar6;
      local_18 = iVar10;
      local_14 = iVar9;
      local_c = piVar8;
      goto LAB_008a6c30;
    }
    goto LAB_008a6cac;
  }
  goto LAB_008a6c30;
}

