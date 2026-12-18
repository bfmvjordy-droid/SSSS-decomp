// rea decompile_all
// name: FUN_004f9880
// address: 0x4f9880
// body: available
// range: 0x4f9880-0x4f99d6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004f9880(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  iVar5 = param_3;
  iVar7 = param_3 * 2 + 2;
  iVar8 = param_3;
  if (iVar7 < param_4) {
    do {
      uVar6 = param_2 + iVar7;
      uVar9 = uVar6 - 1;
      if (*(uint *)(param_1 + 8) <= uVar9) {
        uVar9 = uVar9 - *(uint *)(param_1 + 8);
      }
      puVar1 = *(uint **)(*(int *)(param_1 + 4) + uVar9 * 4);
      if (*(uint *)(param_1 + 8) <= uVar6) {
        uVar6 = uVar6 - *(uint *)(param_1 + 8);
      }
      puVar2 = *(uint **)(*(int *)(param_1 + 4) + uVar6 * 4);
      if ((*puVar2 < *puVar1) ||
         (((iVar8 = iVar7, *puVar2 == *puVar1 && (puVar2[3] <= puVar1[3])) &&
          ((puVar2[3] < puVar1[3] || (puVar2[2] < puVar1[2])))))) {
        iVar8 = iVar7 + -1;
      }
      uVar9 = param_2 + iVar8;
      if (*(uint *)(param_1 + 8) <= uVar9) {
        uVar9 = uVar9 - *(uint *)(param_1 + 8);
      }
      puVar3 = *(undefined4 **)(*(int *)(param_1 + 4) + uVar9 * 4);
      uVar9 = param_2 + param_3;
      if (*(uint *)(param_1 + 8) <= uVar9) {
        uVar9 = uVar9 - *(uint *)(param_1 + 8);
      }
      puVar4 = *(undefined4 **)(*(int *)(param_1 + 4) + uVar9 * 4);
      *puVar4 = *puVar3;
      puVar4[1] = puVar3[1];
      puVar4[2] = puVar3[2];
      puVar4[3] = puVar3[3];
      puVar4[4] = puVar3[4];
      puVar4[5] = puVar3[5];
      iVar7 = iVar8 * 2 + 2;
      param_3 = iVar8;
    } while (iVar7 < param_4);
  }
  if (iVar7 == param_4) {
    uVar9 = param_2 + -1 + param_4;
    if (*(uint *)(param_1 + 8) <= uVar9) {
      uVar9 = uVar9 - *(uint *)(param_1 + 8);
    }
    puVar3 = *(undefined4 **)(*(int *)(param_1 + 4) + uVar9 * 4);
    uVar9 = iVar8 + param_2;
    if (*(uint *)(param_1 + 8) <= uVar9) {
      uVar9 = uVar9 - *(uint *)(param_1 + 8);
    }
    puVar4 = *(undefined4 **)(*(int *)(param_1 + 4) + uVar9 * 4);
    *puVar4 = *puVar3;
    puVar4[1] = puVar3[1];
    puVar4[2] = puVar3[2];
    puVar4[3] = puVar3[3];
    puVar4[4] = puVar3[4];
    puVar4[5] = puVar3[5];
    iVar8 = param_4 + -1;
  }
  FUN_004f9a30(param_1,param_2,iVar8,iVar5,param_5);
  return;
}

