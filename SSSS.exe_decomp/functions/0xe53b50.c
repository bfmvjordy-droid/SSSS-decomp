// rea decompile_all
// name: FUN_00e53b50
// address: 0xe53b50
// body: available
// range: 0xe53b50-0xe53c82 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00e53b50(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  
  piVar2 = param_1;
  iVar1 = *(int *)(in_ECX + 0x5c);
  iVar7 = param_1[1];
  if (iVar1 <= param_1[1]) {
    iVar7 = iVar1;
  }
  if ((int)(param_1[2] & 0x3fffffffU) < iVar1) {
    iVar6 = (param_1[2] & 0x3fffffffU) * 2;
    if (iVar6 <= iVar1) {
      iVar6 = iVar1;
    }
    FUN_009afb80(&param_1,&PTR_vftable_01b05524,param_1,iVar6,8);
  }
  piVar3 = param_2;
  puVar5 = (undefined4 *)*piVar2;
  if (0 < iVar7) {
    iVar4 = *(int *)(in_ECX + 0x58) - (int)puVar5;
    iVar6 = iVar7;
    do {
      *puVar5 = *(undefined4 *)(iVar4 + (int)puVar5);
      puVar5[1] = *(undefined4 *)(iVar4 + 4 + (int)puVar5);
      puVar5 = puVar5 + 2;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  puVar5 = (undefined4 *)(*piVar2 + iVar7 * 8);
  iVar6 = iVar1 - iVar7;
  if (0 < iVar6) {
    iVar7 = (*(int *)(in_ECX + 0x58) + iVar7 * 8) - (int)puVar5;
    do {
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = *(undefined4 *)(iVar7 + (int)puVar5);
        puVar5[1] = *(undefined4 *)(iVar7 + 4 + (int)puVar5);
      }
      puVar5 = puVar5 + 2;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  piVar2[1] = iVar1;
  iVar1 = *(int *)(in_ECX + 0x50);
  iVar7 = param_2[1];
  if (iVar1 <= param_2[1]) {
    iVar7 = iVar1;
  }
  if ((int)(param_2[2] & 0x3fffffffU) < iVar1) {
    iVar6 = (param_2[2] & 0x3fffffffU) * 2;
    if (iVar6 <= iVar1) {
      iVar6 = iVar1;
    }
    FUN_009afb80(&param_1,&PTR_vftable_01b05524,param_2,iVar6,8);
  }
  puVar5 = (undefined4 *)*piVar3;
  if (0 < iVar7) {
    iVar4 = *(int *)(in_ECX + 0x4c) - (int)puVar5;
    iVar6 = iVar7;
    do {
      *puVar5 = *(undefined4 *)(iVar4 + (int)puVar5);
      puVar5[1] = *(undefined4 *)(iVar4 + 4 + (int)puVar5);
      puVar5 = puVar5 + 2;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  puVar5 = (undefined4 *)(*piVar3 + iVar7 * 8);
  iVar6 = iVar1 - iVar7;
  if (0 < iVar6) {
    iVar7 = (*(int *)(in_ECX + 0x4c) + iVar7 * 8) - (int)puVar5;
    do {
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = *(undefined4 *)(iVar7 + (int)puVar5);
        puVar5[1] = *(undefined4 *)(iVar7 + 4 + (int)puVar5);
      }
      puVar5 = puVar5 + 2;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  piVar3[1] = iVar1;
  return;
}

