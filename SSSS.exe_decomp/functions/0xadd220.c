// rea decompile_all
// name: FUN_00add220
// address: 0xadd220
// body: available
// range: 0xadd220-0xadd363 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5966b7b8345282f8d1c8b18a4377e23f7043d09cc08b9d09df88bfed05e99068
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_00add220(undefined1 param_1,int *param_2,int param_3)

{
  LPVOID pvVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  undefined4 *unaff_EBX;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  
  if (*(int *)(in_ECX + 0x80) != 0) {
    FUN_00536040();
  }
  *(undefined4 *)(in_ECX + 0x80) = 0;
  FUN_00e53a80(0);
  iVar2 = param_3;
  if (param_3 == 0) {
    iVar2 = *(int *)(*(int *)(in_ECX + 0x1c) + 0x14);
    pvVar1 = TlsGetValue(DAT_022a13a8);
    iVar2 = FUN_009aa760(*(undefined4 *)((int)pvVar1 + 0x2c),iVar2 << 6);
    iVar3 = *(int *)(in_ECX + 0x18);
    if (*(uint *)(iVar3 + 0x38) == (*(uint *)(iVar3 + 0x3c) & 0x3fffffff)) {
      FUN_009afc20(&PTR_vftable_01b05524,(int *)(iVar3 + 0x34),4);
    }
    *(int *)(*(int *)(iVar3 + 0x34) + *(int *)(iVar3 + 0x38) * 4) = iVar2;
    *(int *)(iVar3 + 0x38) = *(int *)(iVar3 + 0x38) + 1;
  }
  iVar3 = *(int *)(*(int *)(in_ECX + 0x1c) + 0xc);
  if (iVar3 < 0xb) {
    uVar4 = 0x30;
  }
  else {
    uVar4 = (iVar3 != 0xb) - 1 & 0x40;
  }
  iVar5 = *(int *)(*(int *)(in_ECX + 0x1c) + 0x14) * uVar4;
  iVar3 = (**(code **)(*param_2 + 0x14))(iVar2,iVar5);
  if (iVar3 != iVar5) {
    *unaff_EBX = 1;
    return;
  }
  FUN_00adbe90(iVar2,uVar4);
  iVar2 = *(int *)(*(int *)(in_ECX + 0x1c) + 0x14);
  uVar4 = *(uint *)(in_ECX + 0x30) & 0x3fffffff;
  if ((int)uVar4 < iVar2) {
    iVar3 = uVar4 * 2;
    if (iVar3 <= iVar2) {
      iVar3 = iVar2;
    }
    FUN_009afb80(&param_1,&PTR_vftable_01b05524,(int *)(in_ECX + 0x28),iVar3,4);
  }
  iVar3 = iVar2 - *(int *)(in_ECX + 0x2c);
  puVar6 = (undefined4 *)(*(int *)(in_ECX + 0x28) + *(int *)(in_ECX + 0x2c) * 4);
  if (0 < iVar3) {
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
  }
  *(int *)(in_ECX + 0x2c) = iVar2;
  if (*(int *)(*(int *)(in_ECX + 0x1c) + 0xc) < 4) {
    FUN_00adc4d0();
  }
  *unaff_EBX = 0;
  return;
}

