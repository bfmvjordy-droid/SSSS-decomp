// rea decompile_all
// name: FUN_00ed83e0
// address: 0xed83e0
// body: available
// range: 0xed83e0-0xed84a9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00ed83e0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  
  piVar2 = param_1;
  iVar1 = *(int *)(in_ECX + 0x54);
  iVar6 = param_1[1];
  if (iVar1 <= param_1[1]) {
    iVar6 = iVar1;
  }
  if ((int)(param_1[2] & 0x3fffffffU) < iVar1) {
    iVar5 = (param_1[2] & 0x3fffffffU) * 2;
    if (iVar5 <= iVar1) {
      iVar5 = iVar1;
    }
    FUN_009afb80(&param_1,&PTR_vftable_01b05524,param_1,iVar5,8);
  }
  puVar4 = (undefined4 *)*piVar2;
  if (0 < iVar6) {
    iVar3 = *(int *)(in_ECX + 0x50) - (int)puVar4;
    iVar5 = iVar6;
    do {
      *puVar4 = *(undefined4 *)(iVar3 + (int)puVar4);
      puVar4[1] = *(undefined4 *)(iVar3 + 4 + (int)puVar4);
      puVar4 = puVar4 + 2;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  puVar4 = (undefined4 *)(*piVar2 + iVar6 * 8);
  iVar5 = iVar1 - iVar6;
  if (0 < iVar5) {
    iVar6 = (*(int *)(in_ECX + 0x50) + iVar6 * 8) - (int)puVar4;
    do {
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = *(undefined4 *)(iVar6 + (int)puVar4);
        puVar4[1] = *(undefined4 *)(iVar6 + 4 + (int)puVar4);
      }
      puVar4 = puVar4 + 2;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  piVar2[1] = iVar1;
  if ((*(char *)(*(char *)(in_ECX + 0x10) + 0xe8 + in_ECX) == '\x05') && (1 < iVar1)) {
    FUN_00ed84c0(*piVar2,0,iVar1 + -1,&LAB_00ed8370);
  }
  return;
}

