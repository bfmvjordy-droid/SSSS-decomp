// rea decompile_all
// name: FUN_00db9bf0
// address: 0xdb9bf0
// body: available
// range: 0xdb9bf0-0xdb9d6a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_00db9bf0(int *param_1,undefined4 param_2,int *param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  LPVOID pvVar5;
  int in_ECX;
  int iVar6;
  int iVar7;
  undefined1 auStack_1a [6];
  int iStack_14;
  int iStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  *(undefined4 *)(in_ECX + 0x20) = param_2;
  *(int *)(in_ECX + 8) = param_4;
  *(int **)(in_ECX + 0x28) = param_1;
  *(int **)(in_ECX + 0x24) = param_3;
  iVar2 = (**(code **)(*param_1 + 0x14))();
  iStack_14 = *(int *)(param_4 + 4);
  iVar1 = *param_5;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  if (iVar2 != 0) {
    iVar7 = 0;
    iVar6 = iVar2;
    do {
      iVar6 = iVar6 >> 1;
      iVar7 = iVar7 + 1;
    } while (iVar6 != 0);
    *(int *)(in_ECX + 0x38) = iVar7;
  }
  if (*(char *)(*(int *)(in_ECX + 8) + 0x14) == '\0') {
    iVar6 = iStack_14 + iVar2;
  }
  else {
    iVar6 = 0x1000;
  }
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  puVar3 = (undefined4 *)param_5[1];
  if (0 < iVar6) {
    iVar7 = iVar6;
    do {
      *puVar3 = *(undefined4 *)(in_ECX + 0x10);
      *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
      *(undefined4 **)(in_ECX + 0x10) = puVar3;
      puVar3 = puVar3 + 0x1f;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  puVar3 = (undefined4 *)param_5[2];
  if (0 < iVar6) {
    do {
      *puVar3 = *(undefined4 *)(in_ECX + 0x18);
      *(int *)(in_ECX + 0x1c) = *(int *)(in_ECX + 0x1c) + 1;
      *(undefined4 **)(in_ECX + 0x18) = puVar3;
      puVar3 = puVar3 + 0x19;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  uVar4 = (**(code **)(*param_3 + 0x10))();
  *(undefined4 *)(in_ECX + 0x30) = uVar4;
  uVar4 = (**(code **)(*param_3 + 0x14))();
  *(undefined4 *)(in_ECX + 0x34) = uVar4;
  iVar6 = *(int *)(*(int *)(in_ECX + 8) + 8) + 2;
  pvVar5 = TlsGetValue(DAT_022a13a8);
  uStack_c = (**(code **)(**(int **)((int)pvVar5 + 0x28) + 4))(iVar6 * 4);
  iStack_14 = 0;
  uStack_8 = 0;
  *(int **)(in_ECX + 0xc) = &iStack_14;
  iStack_10 = iVar6;
  uVar4 = FUN_00db9860(0,auStack_1a + -6,0,0);
  (**(code **)(*param_3 + 0x18))(uVar4);
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  pvVar5 = TlsGetValue(DAT_022a13a8);
  (**(code **)(**(int **)((int)pvVar5 + 0x28) + 8))(iVar2,iVar1 * 4);
  return uVar4;
}

