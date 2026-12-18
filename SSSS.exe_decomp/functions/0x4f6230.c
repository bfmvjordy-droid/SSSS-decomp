// rea decompile_all
// name: FUN_004f6230
// address: 0x4f6230
// body: available
// range: 0x4f6230-0x4f631e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_004f6230(int param_1)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00f21223;
  local_c = ExceptionList;
  uVar2 = DAT_01ed6da0 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  local_4 = 1;
  puVar1 = *(undefined1 **)(param_1 + 0xf8);
  puVar4 = puVar1;
  for (iVar3 = *(int *)(param_1 + 0xf4); iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  free(puVar1);
  puVar1 = *(undefined1 **)(param_1 + 0xd8);
  puVar4 = puVar1;
  for (iVar3 = *(int *)(param_1 + 0xd4); iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  free(puVar1);
  if (*(undefined4 **)(param_1 + 0xb4) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0xb4))(1,uVar2);
  }
  local_4 = local_4 & 0xffffff00;
  puVar1 = *(undefined1 **)(param_1 + 0xa4);
  puVar4 = puVar1;
  for (iVar3 = *(int *)(param_1 + 0xa0); iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  free(puVar1);
  puVar1 = *(undefined1 **)(param_1 + 0x78);
  puVar4 = puVar1;
  for (iVar3 = *(int *)(param_1 + 0x74); iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  free(puVar1);
  if (*(undefined4 **)(param_1 + 0x54) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x54))(1);
  }
  local_4 = 0xffffffff;
  puVar1 = *(undefined1 **)(param_1 + 0x30);
  puVar4 = puVar1;
  for (iVar3 = *(int *)(param_1 + 0x2c); iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  free(puVar1);
  if (*(undefined4 **)(param_1 + 0xc) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0xc))(1);
  }
  ExceptionList = local_c;
  return;
}

