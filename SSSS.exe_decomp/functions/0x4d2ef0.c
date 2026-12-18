// rea decompile_all
// name: FUN_004d2ef0
// address: 0x4d2ef0
// body: available
// range: 0x4d2ef0-0x4d30d1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_004d2ef0(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined1 auStackY_258 [128];
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined4 auStack_1a0 [64];
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00f2234b;
  local_1c = ExceptionList;
  uVar3 = DAT_01ed6da0 ^ (uint)(auStackY_258 + 0x88);
  if (((param_2 == 0) || (in_ECX == 0)) || ((*(uint *)(param_2 + 4) & 0xffff0000) != 0x10000)) {
    return 0;
  }
  ExceptionList = &local_1c;
  *(int *)(param_1 + 0x14) = param_2;
  uVar2 = *(undefined4 *)(param_2 + 0x10);
  *(int *)(param_1 + 0xd4) = in_ECX;
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  (**(code **)(*(int *)(param_1 + 0x80) + 4))(param_3,uVar3);
  FUN_004d2b20();
  uStack_14 = 0;
  uStack_1b8 = *(undefined4 *)(param_1 + 0x7c);
  uStack_28 = *(undefined4 *)(param_1 + 0xd4);
  iVar5 = *(int *)(param_1 + 0x14);
  uStack_1b4 = *(undefined4 *)(param_1 + 0x78);
  uStack_1b0 = *(undefined8 *)(param_1 + 0x20);
  uStack_1a8 = *(undefined8 *)(param_1 + 0x28);
  uStack_a0 = *(undefined8 *)(param_1 + 0xc0);
  uStack_88 = *(undefined4 *)(param_1 + 0x88);
  uStack_24 = 1;
  puVar7 = (undefined4 *)(param_1 + 0x30);
  puVar9 = auStack_1a0;
  iStack_30 = iVar5;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar9 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar9 = puVar9 + 1;
  }
  uStack_8c = *(undefined4 *)(param_1 + 0x84);
  uStack_98 = *(undefined8 *)(param_1 + 200);
  uStack_1c0 = 0;
  uStack_1bc = 0;
  if (*(int *)(iVar5 + 0xc) != 0) {
    for (iVar5 = *(int *)(iVar5 + 0xc) + iVar5; iVar5 != 0;
        iVar5 = *(int *)(param_1 + 0x14) + *(int *)(iVar5 + 0x18)) {
      iStack_2c = iVar5;
      iVar4 = FUN_004d4cd0(&uStack_1c0);
      if (iVar4 == 0) {
        ExceptionList = local_1c;
        return 0;
      }
      if (param_1 == -0xd8) {
        iVar6 = 0;
LAB_004d3087:
        iVar8 = 0;
      }
      else {
        iVar6 = param_1 + 0xd4;
        if (iVar6 == 0) goto LAB_004d3087;
        iVar8 = param_1 + 0xd8;
      }
      piVar1 = (int *)(iVar4 + 4);
      *piVar1 = iVar8;
      *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar6 + 8);
      **(undefined4 **)(iVar6 + 8) = piVar1;
      *(int **)(iVar6 + 8) = piVar1;
      *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + 1;
      if (*(int *)(iVar5 + 0x18) == 0) {
        ExceptionList = local_1c;
        return 1;
      }
    }
  }
  ExceptionList = local_1c;
  return 1;
}

