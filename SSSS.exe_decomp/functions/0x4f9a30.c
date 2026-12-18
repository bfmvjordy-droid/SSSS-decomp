// rea decompile_all
// name: FUN_004f9a30
// address: 0x4f9a30
// body: available
// range: 0x4f9a30-0x4f9b43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004f9a30(int param_1,int param_2,int param_3,int param_4,uint *param_5)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  
  while (param_4 < param_3) {
    iVar4 = (param_3 + -1) / 2;
    uVar5 = param_2 + iVar4;
    if (*(uint *)(param_1 + 8) <= uVar5) {
      uVar5 = uVar5 - *(uint *)(param_1 + 8);
    }
    puVar1 = *(uint **)(*(int *)(param_1 + 4) + uVar5 * 4);
    if ((*param_5 <= *puVar1) &&
       (((*puVar1 != *param_5 || (param_5[3] < puVar1[3])) ||
        ((param_5[3] <= puVar1[3] && (param_5[2] <= puVar1[2])))))) break;
    uVar5 = param_2 + iVar4;
    if (*(uint *)(param_1 + 8) <= uVar5) {
      uVar5 = uVar5 - *(uint *)(param_1 + 8);
    }
    puVar2 = *(undefined4 **)(*(int *)(param_1 + 4) + uVar5 * 4);
    uVar5 = param_2 + param_3;
    if (*(uint *)(param_1 + 8) <= uVar5) {
      uVar5 = uVar5 - *(uint *)(param_1 + 8);
    }
    puVar3 = *(undefined4 **)(*(int *)(param_1 + 4) + uVar5 * 4);
    *puVar3 = *puVar2;
    puVar3[1] = puVar2[1];
    puVar3[2] = puVar2[2];
    puVar3[3] = puVar2[3];
    puVar3[4] = puVar2[4];
    puVar3[5] = puVar2[5];
    param_3 = iVar4;
  }
  uVar5 = param_2 + param_3;
  if (*(uint *)(param_1 + 8) <= uVar5) {
    uVar5 = uVar5 - *(uint *)(param_1 + 8);
  }
  puVar1 = *(uint **)(*(int *)(param_1 + 4) + uVar5 * 4);
  *puVar1 = *param_5;
  puVar1[1] = param_5[1];
  puVar1[2] = param_5[2];
  puVar1[3] = param_5[3];
  puVar1[4] = param_5[4];
  puVar1[5] = param_5[5];
  return;
}

