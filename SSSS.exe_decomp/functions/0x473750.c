// rea decompile_all
// name: FUN_00473750
// address: 0x473750
// body: available
// range: 0x473750-0x4738be inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00473750(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  iVar1 = DAT_026b5f50;
  (**(code **)(*DAT_026b68e0 + 0x74))();
  uVar2 = FUN_004750d0();
  (**(code **)(*DAT_026b68e0 + 0x78))();
  if (uVar2 >> 0x18 == *(uint *)(iVar1 + 0x1c)) {
    if (*(byte *)((uVar2 & 0xfffff) + *(int *)(iVar1 + 0xc)) == ((byte)(uVar2 >> 0x14) & 0xf)) {
      puVar3 = (undefined4 *)((uVar2 & 0xfffff) * 0x10 + *(int *)(iVar1 + 4));
    }
    else {
      puVar3 = (undefined4 *)0x0;
    }
  }
  else {
    puVar3 = (undefined4 *)0x0;
  }
  switch(param_1) {
  case 0:
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = uVar2;
      *puVar3 = &PTR_FUN_01a802e0;
      return puVar3;
    }
    break;
  case 1:
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = uVar2;
      *puVar3 = &PTR_FUN_01a802e8;
      return puVar3;
    }
    break;
  case 2:
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = uVar2;
      *puVar3 = &PTR_FUN_01a802f0;
      return puVar3;
    }
    break;
  case 3:
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = uVar2;
      *puVar3 = &PTR_FUN_01a802f8;
      return puVar3;
    }
    break;
  case 4:
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = uVar2;
      *puVar3 = &PTR_FUN_01a80300;
      return puVar3;
    }
    break;
  case 5:
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = uVar2;
      *puVar3 = &PTR_FUN_01a80308;
      return puVar3;
    }
    break;
  case 6:
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = uVar2;
      *puVar3 = &PTR_FUN_01a80310;
      return puVar3;
    }
    break;
  case 7:
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = uVar2;
      *puVar3 = &PTR_FUN_01a80318;
      return puVar3;
    }
    break;
  case 8:
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = uVar2;
      *puVar3 = &PTR_FUN_01a80320;
      return puVar3;
    }
    break;
  case 9:
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = uVar2;
      *puVar3 = &PTR_FUN_01a80328;
      return puVar3;
    }
  }
  return (undefined4 *)0x0;
}

