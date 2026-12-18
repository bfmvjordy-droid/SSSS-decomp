// rea decompile_all
// name: FUN_00401a90
// address: 0x401a90
// body: available
// range: 0x401a90-0x401b6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_00401a90(uint *param_1)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  puVar3 = param_1;
  param_1 = (undefined4 *)0x0;
  if (DAT_026b6060 == 0) {
    iVar4 = FUN_00402140(&DAT_026b6028);
  }
  else {
    iVar4 = FUN_00401e90(&DAT_026b6028,0x10000);
  }
  if (iVar4 != 0) {
    param_1 = (uint *)(*(int *)(iVar4 + 0xc) + 0x10 + iVar4);
  }
  if (param_1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar2 = *puVar3;
  if (uVar2 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = (int)(0xffe8 / (ulonglong)uVar2);
  }
  uVar5 = (uint)param_1 & 0xffff0000;
  puVar6 = (undefined4 *)(uVar5 + 0xffe8);
  (&DAT_02480db0)[(uint)puVar6 >> 0x10] = 1;
  *(uint **)(uVar5 + 0xfff8) = param_1;
  *puVar6 = 0;
  *(undefined4 *)(uVar5 + 0xffec) = 0;
  *(uint *)(uVar5 + 0xfff0) = uVar2;
  *(int *)(uVar5 + 0xfff4) = iVar4;
  *(undefined4 *)(uVar5 + 0xfffc) = 0;
  if (iVar4 + -1 != 0) {
    puVar7 = param_1;
    iVar1 = iVar4 + -1;
    do {
      param_1 = (uint *)iVar1;
      iVar1 = (int)param_1 + -1;
      param_1 = (uint *)(uVar2 + (int)puVar7);
      *puVar7 = param_1;
      puVar7 = param_1;
    } while (iVar1 != 0);
  }
  *param_1 = 0;
  puVar3[5] = puVar3[5] + iVar4;
  puVar3[1] = puVar3[1] + 0x10000;
  puVar3[4] = puVar3[4] + (0x10000 - iVar4 * uVar2);
  return puVar6;
}

