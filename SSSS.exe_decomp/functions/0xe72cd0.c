// rea decompile_all
// name: FUN_00e72cd0
// address: 0xe72cd0
// body: available
// range: 0xe72cd0-0xe72e77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint * FUN_00e72cd0(int param_1,uint *param_2,uint *param_3,uint *param_4,int *param_5)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  uVar2 = *(uint *)(param_1 + 0x10);
  if (uVar2 < *param_2) {
    return param_3;
  }
  puVar6 = param_2 + 9;
  do {
    iVar3 = *(int *)(param_1 + 4);
    iVar4 = *(int *)(param_1 + 0x18);
    iVar5 = *(int *)(param_1 + 0x14);
    uVar10 = (iVar4 - puVar6[1] | puVar6[4] - iVar3 | puVar6[5] - *(int *)(param_1 + 8) |
             iVar5 - *puVar6) & 0x80000000;
    uVar8 = (iVar5 - puVar6[8] | iVar4 - puVar6[9] | puVar6[0xc] - iVar3 |
            puVar6[0xd] - *(int *)(param_1 + 8)) & 0x80000000;
    uVar9 = (iVar5 - puVar6[-8] | iVar4 - puVar6[-7] | puVar6[-4] - iVar3 |
            puVar6[-3] - *(int *)(param_1 + 8)) & 0x80000000;
    uVar7 = (iVar5 - puVar6[0x10] | iVar4 - puVar6[0x11] | puVar6[0x14] - *(int *)(param_1 + 4) |
            puVar6[0x15] - *(int *)(param_1 + 8)) & 0x80000000;
    if ((uVar9 & uVar7 & uVar8 & uVar10) == 0) {
      if (uVar9 == 0) {
        if (param_3 < param_4) {
          *param_3 = puVar6[-6];
          param_3[1] = *(uint *)(param_1 + 0xc);
          param_3 = param_3 + 2;
        }
        else {
          *param_5 = *param_5 + 1;
        }
      }
      if ((uVar10 == 0) && (puVar6[-1] <= uVar2)) {
        if (param_3 < param_4) {
          *param_3 = puVar6[2];
          param_3[1] = *(uint *)(param_1 + 0xc);
          param_3 = param_3 + 2;
        }
        else {
          *param_5 = *param_5 + 1;
        }
      }
      if ((uVar8 == 0) && (puVar6[7] <= uVar2)) {
        if (param_3 < param_4) {
          *param_3 = puVar6[10];
          param_3[1] = *(uint *)(param_1 + 0xc);
          param_3 = param_3 + 2;
        }
        else {
          *param_5 = *param_5 + 1;
        }
      }
      if ((uVar7 == 0) && (puVar6[0xf] <= uVar2)) {
        if (param_3 < param_4) {
          *param_3 = puVar6[0x12];
          param_3[1] = *(uint *)(param_1 + 0xc);
          param_3 = param_3 + 2;
        }
        else {
          *param_5 = *param_5 + 1;
        }
      }
    }
    puVar1 = puVar6 + 0x17;
    puVar6 = puVar6 + 0x20;
  } while (*puVar1 <= uVar2);
  return param_3;
}

