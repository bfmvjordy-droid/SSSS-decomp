// rea decompile_all
// name: FUN_00bd6e70
// address: 0xbd6e70
// body: available
// range: 0xbd6e70-0xbd6f57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bd6e70(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 ushort *param_5)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  ushort *puVar3;
  undefined4 *puVar4;
  undefined4 local_40 [15];
  
  puVar3 = (ushort *)(param_1 * 0x10 + *(int *)(in_ECX + 0x6c));
  if (param_5 != (ushort *)0x0) {
    *param_5 = puVar3[6];
  }
  puVar1 = (undefined4 *)((uint)*puVar3 * 0x10 + *(int *)(in_ECX + 0x60));
  *param_2 = *puVar1;
  param_2[1] = puVar1[1];
  param_2[2] = puVar1[2];
  param_2[3] = puVar1[3];
  puVar1 = (undefined4 *)((uint)puVar3[1] * 0x10 + *(int *)(in_ECX + 0x60));
  *param_3 = *puVar1;
  param_3[1] = puVar1[1];
  param_3[2] = puVar1[2];
  param_3[3] = puVar1[3];
  puVar1 = (undefined4 *)((uint)puVar3[2] * 0x10 + *(int *)(in_ECX + 0x60));
  *param_4 = *puVar1;
  param_4[1] = puVar1[1];
  param_4[2] = puVar1[2];
  param_4[3] = puVar1[3];
  if (puVar3[7] != 0xffff) {
    puVar1 = (undefined4 *)((uint)puVar3[7] * 0x30 + *(int *)(in_ECX + 0x54));
    puVar4 = local_40;
    for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar4 = puVar4 + 1;
    }
    FUN_009dac00(local_40,param_2);
    FUN_009dac00(local_40,param_3);
    FUN_009dac00(local_40,param_4);
  }
  return;
}

