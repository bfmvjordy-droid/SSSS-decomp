// rea decompile_all
// name: FUN_00bb1bd0
// address: 0xbb1bd0
// body: available
// range: 0xbb1bd0-0xbb1c07 inclusive
// range: 0xbb1c10-0xbb1c80 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bb1bd0(int param_1,int param_2,ushort *param_3,int param_4)

{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  ushort *puVar5;
  int *in_ECX;
  ushort *puVar6;
  undefined4 *puVar7;
  
  iVar4 = *in_ECX;
  puVar5 = param_3 + param_4 * 2 + -2;
  uVar2 = *(ushort *)(iVar4 + -4 + (param_2 - param_4) * 4);
  puVar6 = (ushort *)(iVar4 + -4 + (param_2 - param_4) * 4);
  uVar3 = *puVar5;
  param_2 = param_2 + -1;
  puVar7 = (undefined4 *)(iVar4 + param_2 * 4);
  while( true ) {
    while (uVar3 < uVar2) {
      *puVar7 = *(undefined4 *)puVar6;
      uVar2 = *puVar6;
      puVar1 = puVar6 + 1;
      puVar6 = puVar6 + -2;
      *(short *)(param_1 + (uint)*puVar1 * 0x10 + *(int *)(&DAT_01ed02a0 + (uVar2 & 1) * 4)) =
           (short)param_2;
      puVar7 = puVar7 + -1;
      param_2 = param_2 + -1;
      uVar2 = *puVar6;
    }
    *puVar7 = *(undefined4 *)puVar5;
    uVar3 = *puVar5;
    puVar1 = puVar5 + 1;
    puVar5 = puVar5 + -2;
    *(short *)(param_1 + (uint)*puVar1 * 0x10 + *(int *)(&DAT_01ed02a0 + (uVar3 & 1) * 4)) =
         (short)param_2;
    puVar7 = puVar7 + -1;
    param_2 = param_2 + -1;
    if (puVar5 < param_3) break;
    uVar3 = *puVar5;
  }
  return;
}

