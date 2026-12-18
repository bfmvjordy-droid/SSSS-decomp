// rea decompile_all
// name: FUN_008b8110
// address: 0x8b8110
// body: available
// range: 0x8b8110-0x8b831a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_008b8110(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int in_EAX;
  int iVar8;
  int iVar9;
  int in_ECX;
  int iVar10;
  int unaff_EDI;
  int local_c;
  
  if (*(char *)(unaff_EDI + 0x39c) != '\0') {
    return 0xa0;
  }
  param_2 = param_2 + *(int *)(unaff_EDI + 0x24);
  iVar10 = in_ECX + *(int *)(unaff_EDI + 0x20);
  if (*(int *)(*(int *)(*(int *)(unaff_EDI + 4) + 0x80) + 0x34) == 0) {
    local_c = FUN_008b8020();
    param_3 = FUN_008b8020();
  }
  else {
    local_c = in_EAX;
  }
  if ((local_c < 0) || (param_3 < 0)) {
    return 0xa0;
  }
  if (*(char *)(unaff_EDI + 0x42) != '\0') {
    iVar9 = *(int *)(unaff_EDI + 8);
    iVar1 = **(int **)(iVar9 + 0x9c);
    iVar8 = FUN_00895260(iVar1,2);
    if (iVar8 != 0) {
      return iVar8;
    }
    piVar2 = *(int **)(iVar1 + 0x58);
    *piVar2 = local_c;
    piVar2[2] = 0;
    piVar2[3] = 0;
    *(undefined2 *)(piVar2 + 1) = 0x202;
    piVar2[8] = param_3;
    *(undefined2 *)(piVar2 + 9) = 2;
    piVar2[10] = iVar10 >> 0x10;
    piVar2[0xb] = param_2 >> 0x10;
    *(undefined4 *)(iVar9 + 0x80) = 2;
    *(undefined4 *)(iVar9 + 0x84) = *(undefined4 *)(iVar1 + 0x34);
    *(undefined4 *)(iVar9 + 0x48) = 0x636f6d70;
    *(undefined4 *)(iVar1 + 0x54) = 2;
  }
  FUN_0088f6c0(*(undefined4 *)(unaff_EDI + 0xc));
  iVar9 = FUN_008b8060();
  if (iVar9 == 0) {
    *(undefined1 *)(unaff_EDI + 0x39c) = 1;
    iVar9 = FUN_008b8320();
    *(undefined1 *)(unaff_EDI + 0x39c) = 0;
    FUN_008b80c0(local_c);
    if (iVar9 != 0) {
      return iVar9;
    }
  }
  uVar3 = *(undefined4 *)(unaff_EDI + 0x28);
  uVar4 = *(undefined4 *)(unaff_EDI + 0x20);
  uVar5 = *(undefined4 *)(unaff_EDI + 0x24);
  uVar6 = *(undefined4 *)(unaff_EDI + 0x2c);
  uVar7 = *(undefined4 *)(unaff_EDI + 0x2e8);
  *(undefined4 *)(unaff_EDI + 0x20) = 0;
  *(undefined4 *)(unaff_EDI + 0x24) = 0;
  *(int *)(unaff_EDI + 0x1c) = param_2;
  *(int *)(unaff_EDI + 0x18) = iVar10 - param_1;
  iVar10 = FUN_008b8060();
  if (iVar10 == 0) {
    *(undefined1 *)(unaff_EDI + 0x39c) = 1;
    iVar9 = FUN_008b8320();
    *(undefined1 *)(unaff_EDI + 0x39c) = 0;
    FUN_008b80c0(local_c);
    iVar10 = 0;
    if (iVar9 != 0) {
      return iVar9;
    }
  }
  *(undefined4 *)(unaff_EDI + 0x24) = uVar5;
  *(undefined4 *)(unaff_EDI + 0x20) = uVar4;
  *(undefined4 *)(unaff_EDI + 0x2e8) = uVar7;
  *(undefined4 *)(unaff_EDI + 0x28) = uVar3;
  *(undefined4 *)(unaff_EDI + 0x2c) = uVar6;
  *(undefined4 *)(unaff_EDI + 0x18) = 0;
  *(undefined4 *)(unaff_EDI + 0x1c) = 0;
  return iVar10;
}

