// rea decompile_all
// name: FUN_00a003a0
// address: 0xa003a0
// body: available
// range: 0xa003a0-0xa004b1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00a003a0(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  int local_6c;
  undefined1 local_64 [4];
  undefined4 local_60 [8];
  undefined4 local_40 [15];
  
  iVar1 = *(int *)(in_ECX + 0x24);
  iVar5 = *(int *)(in_ECX + 0x24);
  iVar6 = *(int *)(param_1 + 0x24) + -6;
  iVar8 = iVar5 + iVar6;
  uVar2 = *(uint *)(in_ECX + 0x28) & 0x3fffffff;
  if ((int)uVar2 < iVar8) {
    iVar3 = uVar2 * 2;
    if (iVar8 < iVar3) {
      iVar8 = iVar3;
    }
    FUN_009afb80(local_64,&PTR_vftable_01b05524,(int *)(in_ECX + 0x20),iVar8,0x40);
  }
  *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + iVar6;
  iVar8 = iVar5 * 0x40 + *(int *)(in_ECX + 0x20);
  local_6c = 0;
  if (param_2 != (int *)0x0) {
    iVar3 = param_2[1];
    iVar5 = iVar3 + iVar6;
    if ((int)(param_2[2] & 0x3fffffffU) < iVar5) {
      iVar4 = (param_2[2] & 0x3fffffffU) * 2;
      if (iVar4 <= iVar5) {
        iVar4 = iVar5;
      }
      FUN_009afb80(local_64,&PTR_vftable_01b05524,param_2,iVar4,4);
    }
    param_2[1] = param_2[1] + iVar6;
    local_6c = *param_2 + iVar3 * 4;
  }
  iVar5 = 0;
  if (0 < iVar6) {
    iVar3 = 0x180;
    do {
      puVar7 = (undefined4 *)(*(int *)(param_1 + 0x20) + iVar3);
      puVar9 = local_60;
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar9 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar9 = puVar9 + 1;
      }
      puVar7 = local_60;
      puVar9 = (undefined4 *)(iVar8 + -0x180 + iVar3);
      for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar9 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar9 = puVar9 + 1;
      }
      puVar7 = local_40;
      puVar9 = (undefined4 *)(iVar8 + -0x160 + iVar3);
      for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar9 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar9 = puVar9 + 1;
      }
      if (local_6c != 0) {
        *(int *)(local_6c + iVar5 * 4) = iVar1 + iVar5;
      }
      iVar5 = iVar5 + 1;
      iVar3 = iVar3 + 0x40;
    } while (iVar5 < iVar6);
  }
  return;
}

