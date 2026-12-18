// rea decompile_all
// name: FUN_00c9ca10
// address: 0xc9ca10
// body: available
// range: 0xc9ca10-0xc9cb2c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c9ca10(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,uint param_5,
                 void *param_6,int param_7,undefined4 *param_8)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  int local_8;
  
  *param_8 = param_1;
  param_8[1] = param_2;
  param_8[2] = param_3;
  memcpy(param_8 + 0x14,param_6,6);
  uVar2 = param_5 & 0x8000000f;
  if ((int)uVar2 < 0) {
    uVar2 = (uVar2 - 1 | 0xfffffff0) + 1;
  }
  iVar5 = param_5 - uVar2;
  uVar2 = param_4 + 0xfU & 0xfffffff0;
  param_8[3] = uVar2;
  uVar2 = (iVar5 * 10) / 0x41 + uVar2 & 0xfffffff0;
  param_8[4] = uVar2;
  param_8[6] = uVar2;
  uVar2 = (iVar5 * 5) / 0x41 + uVar2 & 0xfffffff0;
  iVar4 = 0;
  param_8[7] = uVar2;
  puVar3 = param_8 + 8;
  do {
    *puVar3 = uVar2;
    iVar1 = iVar4 * 4;
    iVar4 = iVar4 + 1;
    local_8 = (int)(longlong)
                   ROUND(*(float *)(param_7 + iVar1) * (float)((iVar5 * 5 + -0xf0) * 8) *
                         0.015384615);
    uVar2 = local_8 + 0x10 + uVar2 & 0xfffffff0;
    puVar3[1] = uVar2;
    puVar3[2] = *puVar3;
    puVar3[3] = *puVar3;
    puVar3 = puVar3 + 4;
  } while (iVar4 < 3);
  param_8[0x17] = param_4 + iVar5;
  param_8[0x16] = uVar2;
  param_8[5] = param_8[3];
  param_8[0x18] = uVar2;
  param_8[0x19] = uVar2;
  return;
}

