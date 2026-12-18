// rea decompile_all
// name: FUN_00b8c930
// address: 0xb8c930
// body: available
// range: 0xb8c930-0xb8cc89 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00b8c930(char param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  (**(code **)(*(int *)(in_ECX + 8) + 0x10))();
  puVar4 = (undefined4 *)(in_ECX + 0x244);
  for (iVar2 = 0x100; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  FUN_00b78c60();
  if (param_1 != '\0') {
    iVar2 = *(int *)(in_ECX + 0x10);
    piVar3 = (int *)(in_ECX + 0x10);
    if ((iVar2 == 0) || (*(int *)(iVar2 + 0x600) == 0)) {
      iVar2 = FUN_00b69540();
    }
    if (iVar2 == 0) {
      puStack_8 = (undefined4 *)0x0;
    }
    else {
      puStack_8 = *(undefined4 **)(iVar2 + 0x600);
      *(undefined4 *)(iVar2 + 0x600) = *puStack_8;
      puStack_8[8] = iVar2;
      *(int *)(iVar2 + 0x60c) = *(int *)(iVar2 + 0x60c) + 1;
      puStack_8[1] = 0;
      *puStack_8 = *(undefined4 *)(in_ECX + 0x14);
      if (*(int *)(in_ECX + 0x14) != 0) {
        *(undefined4 **)(*(int *)(in_ECX + 0x14) + 4) = puStack_8;
      }
      *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + 1;
      *(undefined4 **)(in_ECX + 0x14) = puStack_8;
      puStack_8[2] = 0;
      puStack_8[3] = 0;
      puStack_8[4] = 0xfffffffc;
    }
    iVar2 = *piVar3;
    if ((iVar2 == 0) || (*(int *)(iVar2 + 0x600) == 0)) {
      iVar2 = FUN_00b69540();
    }
    if (iVar2 == 0) {
      puStack_4 = (undefined4 *)0x0;
    }
    else {
      puStack_4 = *(undefined4 **)(iVar2 + 0x600);
      *(undefined4 *)(iVar2 + 0x600) = *puStack_4;
      puStack_4[8] = iVar2;
      *(int *)(iVar2 + 0x60c) = *(int *)(iVar2 + 0x60c) + 1;
      puStack_4[1] = 0;
      *puStack_4 = *(undefined4 *)(in_ECX + 0x14);
      if (*(int *)(in_ECX + 0x14) != 0) {
        *(undefined4 **)(*(int *)(in_ECX + 0x14) + 4) = puStack_4;
      }
      *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + 1;
      *(undefined4 **)(in_ECX + 0x14) = puStack_4;
      puStack_4[2] = 0;
      puStack_4[3] = 0x7fff;
      puStack_4[4] = 0xfffffffc;
    }
    iVar2 = *piVar3;
    if ((iVar2 == 0) || (*(int *)(iVar2 + 0x600) == 0)) {
      iVar2 = FUN_00b69540();
    }
    if (iVar2 == 0) {
      _param_1 = (undefined4 *)0x0;
    }
    else {
      _param_1 = *(undefined4 **)(iVar2 + 0x600);
      *(undefined4 *)(iVar2 + 0x600) = *_param_1;
      _param_1[8] = iVar2;
      *(int *)(iVar2 + 0x60c) = *(int *)(iVar2 + 0x60c) + 1;
      _param_1[1] = 0;
      *_param_1 = *(undefined4 *)(in_ECX + 0x14);
      if (*(int *)(in_ECX + 0x14) != 0) {
        *(undefined4 **)(*(int *)(in_ECX + 0x14) + 4) = _param_1;
      }
      *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + 1;
      *(undefined4 **)(in_ECX + 0x14) = _param_1;
      _param_1[2] = 0x7fff;
      _param_1[3] = 0;
      _param_1[4] = 0xfffffffc;
    }
    iVar2 = *piVar3;
    if ((iVar2 == 0) || (*(int *)(iVar2 + 0x600) == 0)) {
      iVar2 = FUN_00b69540();
    }
    if (iVar2 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = *(undefined4 **)(iVar2 + 0x600);
      *(undefined4 *)(iVar2 + 0x600) = *puVar4;
      puVar4[8] = iVar2;
      *(int *)(iVar2 + 0x60c) = *(int *)(iVar2 + 0x60c) + 1;
      puVar4[1] = 0;
      *puVar4 = *(undefined4 *)(in_ECX + 0x14);
      if (*(int *)(in_ECX + 0x14) != 0) {
        *(undefined4 **)(*(int *)(in_ECX + 0x14) + 4) = puVar4;
      }
      *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + 1;
      *(undefined4 **)(in_ECX + 0x14) = puVar4;
      puVar4[2] = 0x7fff;
      puVar4[3] = 0x7fff;
      puVar4[4] = 0xfffffffc;
    }
    if ((((puStack_8 != (undefined4 *)0x0) && (puStack_4 != (undefined4 *)0x0)) &&
        (_param_1 != (undefined4 *)0x0)) && (puVar4 != (undefined4 *)0x0)) {
      iVar2 = FUN_00b808d0();
      if (iVar2 != 0) {
        *(undefined4 **)(iVar2 + 0xc) = _param_1;
        *(undefined4 **)(iVar2 + 8) = puStack_8;
        *(undefined4 **)(iVar2 + 0x10) = puVar4;
        *(undefined4 *)(iVar2 + 0x22) = 0;
        *(int *)(in_ECX + 0x244 +
                ((*(int *)(*(int *)(iVar2 + 0xc) + 0xc) + puStack_8[3] * 2 + puVar4[3] >> 0xd) *
                 0x10 + (*(int *)(*(int *)(iVar2 + 0xc) + 8) + puStack_8[2] * 2 + puVar4[2] >> 0xd))
                * 4) = iVar2;
        *(ushort *)(iVar2 + 0x22) = *(ushort *)(iVar2 + 0x22) | 8;
      }
      iVar1 = FUN_00b808d0();
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 0x22) = 0;
        *(undefined4 **)(iVar1 + 0xc) = puVar4;
        *(undefined4 **)(iVar1 + 0x10) = puStack_4;
        *(undefined4 **)(iVar1 + 8) = puStack_8;
        *(int *)(in_ECX + 0x244 +
                ((puVar4[3] + puStack_8[3] * 2 + puStack_4[3] >> 0xd) * 0x10 +
                (puVar4[2] + puStack_8[2] * 2 + puStack_4[2] >> 0xd)) * 4) = iVar1;
        *(ushort *)(iVar1 + 0x22) = *(ushort *)(iVar1 + 0x22) | 8;
      }
      if ((iVar2 == 0) || (iVar1 == 0)) {
        *(undefined1 *)(in_ECX + 0x648) = 1;
        return;
      }
      *(undefined4 *)(iVar2 + 0x18) = 0;
      *(undefined4 *)(iVar2 + 0x14) = 0;
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      *(undefined4 *)(iVar1 + 0x18) = 0;
      *(int *)(iVar2 + 0x1c) = iVar1;
      *(int *)(iVar1 + 0x14) = iVar2 + 2;
      return;
    }
    *(undefined1 *)(in_ECX + 0x648) = 1;
  }
  return;
}

