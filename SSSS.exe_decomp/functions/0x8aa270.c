// rea decompile_all
// name: FUN_008aa270
// address: 0x8aa270
// body: available
// range: 0x8aa270-0x8aa437 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008aa270(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int in_EAX;
  int in_ECX;
  int in_EDX;
  int iVar8;
  int local_14;
  int local_c;
  int local_8;
  
  if ((*(char *)(in_EDX + 0x5d8) != '\0') ||
     ((iVar8 = in_EAX + *(int *)(in_EDX + 0x20), *(int *)(in_EDX + 0x54c) == 0 &&
      (*(int *)(*(int *)(*(int *)(in_EDX + 4) + 0x80) + 0x34) == 0)))) {
    return 0xa0;
  }
  if (*(int *)(*(int *)(*(int *)(in_EDX + 4) + 0x80) + 0x34) == 0) {
    local_c = FUN_008a9040();
    local_8 = FUN_008a9040();
  }
  else {
    local_8 = param_3;
    local_c = in_ECX;
  }
  if ((local_c < 0) || (local_8 < 0)) {
    return 0xa0;
  }
  if (*(char *)(in_EDX + 0x45) == '\0') {
    FUN_0088f6c0(*(undefined4 *)(in_EDX + 0xc));
    *(undefined1 *)(in_EDX + 0x5d8) = 1;
    local_14 = FUN_008a90e0();
    *(undefined1 *)(in_EDX + 0x5d8) = 0;
    if (local_14 == 0) {
      uVar4 = *(undefined4 *)(in_EDX + 0x24);
      uVar5 = *(undefined4 *)(in_EDX + 0x2c);
      uVar6 = *(undefined4 *)(in_EDX + 0x20);
      uVar7 = *(undefined4 *)(in_EDX + 0x28);
      *(undefined4 *)(in_EDX + 0x20) = 0;
      *(undefined4 *)(in_EDX + 0x24) = 0;
      *(undefined4 *)(in_EDX + 0x1c) = param_2;
      *(int *)(in_EDX + 0x18) = iVar8 - param_1;
      *(undefined1 *)(in_EDX + 0x5d8) = 1;
      local_14 = FUN_008a90e0();
      *(undefined1 *)(in_EDX + 0x5d8) = 0;
      if (local_14 == 0) {
        *(undefined4 *)(in_EDX + 0x24) = uVar4;
        *(undefined4 *)(in_EDX + 0x20) = uVar6;
        *(undefined4 *)(in_EDX + 0x28) = uVar7;
        *(undefined4 *)(in_EDX + 0x2c) = uVar5;
        *(undefined4 *)(in_EDX + 0x18) = 0;
        *(undefined4 *)(in_EDX + 0x1c) = 0;
      }
    }
  }
  else {
    iVar1 = *(int *)(in_EDX + 8);
    iVar2 = **(int **)(iVar1 + 0x9c);
    local_14 = FUN_00895260(iVar2,2);
    if (local_14 == 0) {
      piVar3 = *(int **)(iVar2 + 0x58);
      *piVar3 = local_c;
      piVar3[2] = 0;
      piVar3[3] = 0;
      *(undefined2 *)(piVar3 + 1) = 0x202;
      piVar3[8] = local_8;
      *(undefined2 *)(piVar3 + 9) = 2;
      iVar8 = FUN_0088ee50(iVar8 - param_1);
      piVar3[10] = iVar8 >> 0x10;
      iVar8 = FUN_0088ee50(param_2);
      piVar3[0xb] = iVar8 >> 0x10;
      *(undefined4 *)(iVar1 + 0x80) = 2;
      *(undefined4 *)(iVar1 + 0x84) = *(undefined4 *)(iVar2 + 0x34);
      *(undefined4 *)(iVar1 + 0x48) = 0x636f6d70;
      *(undefined4 *)(iVar2 + 0x54) = 2;
      return 0;
    }
  }
  return local_14;
}

