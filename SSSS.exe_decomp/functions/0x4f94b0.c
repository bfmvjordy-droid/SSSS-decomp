// rea decompile_all
// name: FUN_004f94b0
// address: 0x4f94b0
// body: available
// range: 0x4f94b0-0x4f96a0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004f94b0(int param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  
  uVar11 = param_2;
  if (param_2 != param_4) {
    while (uVar9 = uVar11 + 1, uVar9 != param_4) {
      uVar10 = uVar9;
      if (*(uint *)(param_1 + 8) <= uVar9) {
        uVar10 = uVar9 - *(uint *)(param_1 + 8);
      }
      puVar1 = *(uint **)(*(int *)(param_1 + 4) + uVar10 * 4);
      uVar10 = *puVar1;
      uVar2 = puVar1[1];
      uVar3 = puVar1[2];
      uVar4 = puVar1[3];
      uVar5 = puVar1[4];
      uVar6 = puVar1[5];
      uVar13 = param_2;
      if (*(uint *)(param_1 + 8) <= param_2) {
        uVar13 = param_2 - *(uint *)(param_1 + 8);
      }
      puVar1 = *(uint **)(*(int *)(param_1 + 4) + uVar13 * 4);
      if ((uVar10 < *puVar1) ||
         (((uVar10 == *puVar1 && (uVar4 <= puVar1[3])) &&
          ((uVar4 < puVar1[3] || (uVar3 < puVar1[2])))))) {
        FUN_004f9be0(param_1,param_2,param_1,uVar9,param_1,uVar11 + 2,param_1);
        uVar11 = param_2;
        if (*(uint *)(param_1 + 8) <= param_2) {
          uVar11 = param_2 - *(uint *)(param_1 + 8);
        }
        puVar1 = *(uint **)(*(int *)(param_1 + 4) + uVar11 * 4);
        *puVar1 = uVar10;
        puVar1[1] = uVar2;
        puVar1[2] = uVar3;
        puVar1[3] = uVar4;
        puVar1[4] = uVar5;
        puVar1[5] = uVar6;
        uVar11 = uVar9;
      }
      else {
        uVar11 = uVar9;
        while( true ) {
          uVar13 = *(uint *)(param_1 + 8);
          uVar14 = uVar11 - 1;
          uVar12 = uVar14;
          if (uVar13 <= uVar14) {
            uVar12 = uVar14 - uVar13;
          }
          puVar1 = *(uint **)(*(int *)(param_1 + 4) + uVar12 * 4);
          if ((*puVar1 <= uVar10) &&
             (((uVar10 != *puVar1 || (puVar1[3] < uVar4)) ||
              ((puVar1[3] <= uVar4 && (puVar1[2] <= uVar3)))))) break;
          uVar12 = uVar14;
          if (uVar13 <= uVar14) {
            uVar12 = uVar14 - uVar13;
          }
          if (*(uint *)(param_1 + 8) <= uVar11) {
            uVar11 = uVar11 - *(uint *)(param_1 + 8);
          }
          puVar7 = *(undefined4 **)(*(int *)(param_1 + 4) + uVar12 * 4);
          puVar8 = *(undefined4 **)(*(int *)(param_1 + 4) + uVar11 * 4);
          *puVar8 = *puVar7;
          puVar8[1] = puVar7[1];
          puVar8[2] = puVar7[2];
          puVar8[3] = puVar7[3];
          puVar8[4] = puVar7[4];
          puVar8[5] = puVar7[5];
          uVar11 = uVar14;
        }
        if (*(uint *)(param_1 + 8) <= uVar11) {
          uVar11 = uVar11 - *(uint *)(param_1 + 8);
        }
        puVar1 = *(uint **)(*(int *)(param_1 + 4) + uVar11 * 4);
        *puVar1 = uVar10;
        puVar1[1] = uVar2;
        puVar1[2] = uVar3;
        puVar1[3] = uVar4;
        puVar1[4] = uVar5;
        puVar1[5] = uVar6;
        uVar11 = uVar9;
      }
    }
  }
  return;
}

