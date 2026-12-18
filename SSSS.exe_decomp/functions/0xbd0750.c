// rea decompile_all
// name: FUN_00bd0750
// address: 0xbd0750
// body: available
// range: 0xbd0750-0xbd083f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00bd0750(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  
  *(char *)(in_ECX + 0x4c) = (char)param_1;
  if (param_1 == 6) {
    *(undefined4 *)(in_ECX + 0x44) = 0;
    if (-1 < (int)*(uint *)(in_ECX + 0x48)) {
      (**(code **)(PTR_vftable_01b05524 + 0x10))
                (*(undefined4 *)(in_ECX + 0x40),(*(uint *)(in_ECX + 0x48) & 0x3fffffff) * 2);
    }
    *(undefined4 *)(in_ECX + 0x40) = 0;
    *(undefined4 *)(in_ECX + 0x48) = 0x80000000;
    return;
  }
  iVar6 = 0;
  iVar7 = 0;
  if (0 < *(int *)(in_ECX + 0x38)) {
    iVar2 = *(int *)(in_ECX + 0x34);
    iVar4 = 0;
    do {
      *(int *)(iVar4 + 0x34 + iVar2) = iVar7;
      iVar2 = *(int *)(in_ECX + 0x34);
      iVar7 = iVar7 + *(int *)(iVar4 + 0x1c + iVar2);
      iVar6 = iVar6 + 1;
      iVar4 = iVar4 + 0x38;
    } while (iVar6 < *(int *)(in_ECX + 0x38));
  }
  piVar1 = (int *)(in_ECX + 0x40);
  if ((int)(*(uint *)(in_ECX + 0x48) & 0x3fffffff) < iVar7) {
    FUN_009afb80(&param_1,&PTR_vftable_01b05524,piVar1,iVar7,2);
  }
  uVar3 = *(uint *)(in_ECX + 0x48) & 0x3fffffff;
  if ((int)uVar3 < iVar7) {
    iVar6 = uVar3 * 2;
    if (iVar6 <= iVar7) {
      iVar6 = iVar7;
    }
    FUN_009afb80(&param_1,&PTR_vftable_01b05524,piVar1,iVar6,2);
  }
  uVar3 = iVar7 - *(int *)(in_ECX + 0x44);
  if (0 < (int)uVar3) {
    puVar8 = (undefined4 *)(*piVar1 + *(int *)(in_ECX + 0x44) * 2);
    for (uVar5 = uVar3 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
    for (uVar3 = (uint)((uVar3 & 1) != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined2 *)puVar8 = 0;
      puVar8 = (undefined4 *)((int)puVar8 + 2);
    }
  }
  *(int *)(in_ECX + 0x44) = iVar7;
  return;
}

