// rea decompile_all
// name: FUN_00efff10
// address: 0xefff10
// body: available
// range: 0xefff10-0xefffb9 inclusive
// range: 0xefffc0-0xf00033 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00efff10(undefined4 param_1,int *param_2,undefined4 param_3,ushort param_4,int param_5,
                 undefined4 param_6,undefined4 param_7,int *param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ushort *puVar6;
  float10 fVar7;
  undefined4 local_8;
  ushort *local_4;
  
  if (param_2[2] != 1) {
    iVar1 = param_2[1];
    iVar2 = *param_2;
    puVar6 = (ushort *)(iVar1 + (uint)*(ushort *)(param_5 + 2) * 8);
    local_4 = puVar6;
    do {
      if (*puVar6 == param_4) {
        fVar7 = (float10)4.0;
      }
      else {
        fVar7 = (float10)FUN_00efb6b0(param_1,(uint)*puVar6 * 0x10 + iVar2,param_3,param_6,param_7);
      }
      iVar3 = param_8[1];
      iVar5 = iVar3 + 1;
      if ((int)(param_8[2] & 0x3fffffffU) < iVar5) {
        iVar4 = (param_8[2] & 0x3fffffffU) * 2;
        if (iVar5 < iVar4) {
          iVar5 = iVar4;
        }
        FUN_009afb80(&local_8,&PTR_vftable_01b05524,param_8,iVar5,8);
      }
      else {
        local_8 = 0;
      }
      iVar5 = *param_8;
      param_8[1] = param_8[1] + 1;
      *(float *)(iVar5 + 4 + iVar3 * 8) = (float)fVar7;
      *(ushort **)(iVar5 + iVar3 * 8) = puVar6;
      puVar6 = (ushort *)(iVar1 + (uint)*(ushort *)(iVar1 + 2 + (uint)puVar6[2] * 8) * 8);
    } while (puVar6 != local_4);
    if (1 < param_8[1]) {
      FUN_00f01d60(*param_8,0,param_8[1] + -1,&LAB_00ef9910);
    }
    FUN_00effbf0(param_1,param_2,param_3,param_5,param_6,param_7,param_8);
  }
  return;
}

