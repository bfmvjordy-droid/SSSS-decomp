// rea decompile_all
// name: FUN_00c49f20
// address: 0xc49f20
// body: available
// range: 0xc49f20-0xc4a157 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00c49f20(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar8 = 0;
  iVar7 = 0;
  FUN_00c49330(*(undefined4 *)(in_ECX + 0x114),*(undefined4 *)(in_ECX + 0x118));
  iVar2 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = -0x80000000;
  iVar5 = *(int *)(*(int *)(in_ECX + 0x20) + 0x50);
  if (1 < *(int *)(in_ECX + 0x2c)) {
    piVar3 = *(int **)(in_ECX + 0x28);
    iVar4 = (*(int *)(in_ECX + 0x2c) - 2U >> 1) + 1;
    iVar2 = iVar4 * 2;
    do {
      iVar8 = iVar8 + *(int *)(*piVar3 + 0x50);
      iVar7 = iVar7 + *(int *)(piVar3[1] + 0x50);
      piVar3 = piVar3 + 2;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if (iVar2 < *(int *)(in_ECX + 0x2c)) {
    iVar5 = iVar5 + *(int *)(*(int *)(*(int *)(in_ECX + 0x28) + iVar2 * 4) + 0x50);
  }
  iVar2 = 0;
  iVar4 = 0;
  iVar5 = iVar5 + iVar8 + iVar7;
  local_14 = 0;
  if (1 < *(int *)(in_ECX + 0x38)) {
    piVar3 = *(int **)(in_ECX + 0x34);
    iVar7 = (*(int *)(in_ECX + 0x38) - 2U >> 1) + 1;
    iVar2 = iVar7 * 2;
    do {
      iVar4 = iVar4 + *(int *)(*piVar3 + 0x50);
      local_14 = local_14 + *(int *)(piVar3[1] + 0x50);
      piVar3 = piVar3 + 2;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    local_10 = iVar2;
  }
  if (iVar2 < *(int *)(in_ECX + 0x38)) {
    iVar5 = iVar5 + *(int *)(*(int *)(*(int *)(in_ECX + 0x34) + iVar2 * 4) + 0x50);
  }
  uVar6 = iVar5 + iVar4 + local_14;
  if (0 < (int)uVar6) {
    FUN_009afb80(&local_10,&PTR_vftable_01b0551c,&local_c,((int)uVar6 < 0) - 1 & uVar6,4);
  }
  iVar5 = 0;
  if (0 < *(int *)(in_ECX + 0x2c)) {
    do {
      iVar2 = *(int *)(*(int *)(in_ECX + 0x28) + iVar5 * 4);
      FUN_00c4f990(&PTR_vftable_01b0551c,*(undefined4 *)(iVar2 + 0x4c),*(undefined4 *)(iVar2 + 0x50)
                  );
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(in_ECX + 0x2c));
  }
  iVar5 = 0;
  if (0 < *(int *)(in_ECX + 0x38)) {
    do {
      iVar2 = *(int *)(*(int *)(in_ECX + 0x34) + iVar5 * 4);
      FUN_00c4f990(&PTR_vftable_01b0551c,*(undefined4 *)(iVar2 + 0x4c),*(undefined4 *)(iVar2 + 0x50)
                  );
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(in_ECX + 0x38));
  }
  iVar5 = *(int *)(*(int *)(in_ECX + 0x20) + 0x50);
  iVar2 = 0;
  if (0 < iVar5) {
    piVar3 = *(int **)(*(int *)(in_ECX + 0x20) + 0x4c);
    do {
      if (*piVar3 == *(int *)(in_ECX + 0x24)) goto LAB_00c4a097;
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < iVar5);
  }
  iVar2 = -1;
LAB_00c4a097:
  iVar2 = iVar2 + local_8;
  FUN_00c4f990(&PTR_vftable_01b0551c,*(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x4c),
               *(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x50));
  local_8 = local_8 + -1;
  if (local_8 != iVar2) {
    *(undefined4 *)(local_c + iVar2 * 4) = *(undefined4 *)(local_c + local_8 * 4);
  }
  FUN_00c485e0(local_c,local_8);
  local_8 = 0;
  if (-1 < local_4) {
    (**(code **)(PTR_vftable_01b0551c + 0x10))(local_c,local_4 * 4);
  }
  if (*(char *)(in_ECX + 0xc4) == '\0') {
    FUN_00c786a0();
    puVar1 = *(undefined4 **)(*(int *)(in_ECX + 0x28) + -4 + *(int *)(in_ECX + 0x2c) * 4);
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
    }
    *(int *)(in_ECX + 0x2c) = *(int *)(in_ECX + 0x2c) + -1;
  }
  FUN_00c74b50();
  return;
}

